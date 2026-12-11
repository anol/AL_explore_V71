//
// Created by aeols on 2026-08-24.
//

module;

#include <cstdint>

#include "FreeRTOS.h"
#include "portmacro.h"
#include "samv71q21b.h"
#include "component/uart.h"

module Platform.SamV71_UART:ISR;
import :Config;
import :Driver;

namespace SamV71 {
    class SamV71_UART_ISR {
    public:
        enum { Number_of_peripherals = 5 };

        static SamV71_UART_ISR *optional_ISR[Number_of_peripherals];

    private:
        static constexpr uint32_t Error_mask = UART_SR_OVRE_Msk | UART_SR_FRAME_Msk | UART_SR_PARE_Msk;
        static constexpr uint32_t TX_ready_mask = UART_SR_TXRDY_Msk | UART_SR_TXEMPTY_Msk;

        const SamV71_UART_config *optional_config;
        SamV71_UART_driver &use_driver;

    public:
        explicit SamV71_UART_ISR(const SamV71_UART_config *config, SamV71_UART_driver &driver)
            : optional_config(config), use_driver(driver) {
            if (config && config->the_ID_number < Number_of_peripherals) {
                optional_ISR[config->the_ID_number] = this;
            }
        }

        void ISR();

    private:
        void ISR_RX_ready(uart_registers_t *base, uint32_t &context_switch);

        void ISR_TX_ready(uart_registers_t *base, uint32_t &context_switch);
    };

    SamV71_UART_ISR *SamV71_UART_ISR::optional_ISR[Number_of_peripherals]{};

    void SamV71_UART_ISR::ISR() {
        if (optional_config) {
            auto *base = optional_config->the_base;
            use_driver.ISR_count_IRQ();
            const auto status = base->UART_SR;
            if (status & Error_mask) {
                base->UART_IDR = // Disable Overrun, Parity and Framing error interrupts
                        (UART_IDR_FRAME_Msk | UART_IDR_PARE_Msk | UART_IDR_OVRE_Msk);
            }
            uint32_t context_switch{};
            if (status & UART_SR_RXRDY_Msk) {
                ISR_RX_ready(base, context_switch);
            }
            if (status & TX_ready_mask) {
                ISR_TX_ready(base, context_switch);
            }
            portYIELD_FROM_ISR(context_switch);
        }
    }

    void SamV71_UART_ISR::ISR_RX_ready(uart_registers_t *base, uint32_t &context_switch) {
        while (base->UART_SR & UART_SR_RXRDY_Msk) {
            use_driver.ISR_received(static_cast<uint8_t>(base->UART_RHR & 0xFF), context_switch);
        }
    }

    void SamV71_UART_ISR::ISR_TX_ready(uart_registers_t *base, uint32_t &context_switch) {
        uint8_t data;
        while (base->UART_SR & TX_ready_mask) {
            if (use_driver.ISR_get_transmit(data, context_switch)) {
                base->UART_THR = data;
            } else {
                use_driver.disable_transmitter_interrupt();
                break;
            }
        }
    }
} // SamV71

extern "C" {
void ISR_UART4() {
    if (auto *handler = SamV71::SamV71_UART_ISR::optional_ISR[4]) {
        handler->ISR();
    } else {
        NVIC_DisableIRQ(UART4_IRQn);
        NVIC_ClearPendingIRQ(UART4_IRQn);
    }
}
}
