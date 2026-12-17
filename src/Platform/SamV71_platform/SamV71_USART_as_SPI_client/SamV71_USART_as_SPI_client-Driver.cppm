//
// Created by aeols on 2026-08-24.
//

module;

#include <cstdint>
#include <cstdio>

#include "samv71q21b.h"
#include "component/usart.h"

module Platform.SamV71_USART_as_SPI_client:Driver;
import :Config;

import Platform.FreeRTOS_queue;

namespace SamV71 {
    class SamV71_USART_driver_as_SPI_client {
        enum {
        };

        const SamV71_USART_config_as_SPI_client *optional_config;
        uint32_t the_IRQ_count{};

    public:
        explicit SamV71_USART_driver_as_SPI_client(const SamV71_USART_config_as_SPI_client *config) : optional_config(config) {
        }

        void print_diagnostics() const;

        void setup_USART_as_SPI_client() const;

        void enable_USART() const;

        void disable_USART() const;

        void enable_receiver_interrupt() const;

        void disable_receiver_interrupt() const;

        void ISR_count_IRQ() { the_IRQ_count = the_IRQ_count + 1; }
    };

    void SamV71_USART_driver_as_SPI_client::print_diagnostics() const {
        if (optional_config) {
            printf("USART%d: pri=%d, irq=%u\r\n",
                   optional_config->the_ID_number, static_cast<int>(optional_config->the_IRQ_priority),
                   static_cast<unsigned>(the_IRQ_count));
        }
    }

    void SamV71_USART_driver_as_SPI_client::setup_USART_as_SPI_client() const {
        enum {
            SPI_client_mode        = US_MR_SPI_USART_MODE_SPI_SLAVE | US_MR_SPI_CHRL_8_BIT_Val | US_MR_SPI_CPOL(1) | US_MR_SPI_CPHA(1),
            SPI_receive_only       = US_CR_USART_RXEN_Msk,
            USART_reset_all        = US_CR_USART_RSTRX_Msk | US_CR_USART_RSTTX_Msk | US_CR_USART_RSTSTA_Msk,
            Disable_all_interrupts = ~US_IDR_Msk,
        };
        if (optional_config) {
            auto *base = optional_config->the_base;
            base->US_CR = SPI_receive_only;
            base->US_MR = SPI_client_mode;
            base->US_BRGR = 0;
            base->US_IDR = Disable_all_interrupts;
            base->US_CR = USART_reset_all;
            const auto irq_number = optional_config->the_IRQ_number;
            const auto priority = optional_config->the_IRQ_priority;
            NVIC_DisableIRQ(irq_number);
            NVIC_SetPriority(irq_number, priority);
        }
    }

    void SamV71_USART_driver_as_SPI_client::enable_USART() const {
        if (optional_config) {
            const auto irq_number = optional_config->the_IRQ_number;
            NVIC_ClearPendingIRQ(irq_number);
            NVIC_EnableIRQ(irq_number);
            enable_receiver_interrupt();
        }
    }

    void SamV71_USART_driver_as_SPI_client::disable_USART() const {
        if (optional_config) {
            const auto irq_number = optional_config->the_IRQ_number;
            NVIC_DisableIRQ(irq_number);
            disable_receiver_interrupt();
            NVIC_ClearPendingIRQ(irq_number);
        }
    }

    void SamV71_USART_driver_as_SPI_client::enable_receiver_interrupt() const {
        if (optional_config) {
            auto *base = optional_config->the_base;
            base->US_IER = US_IER_USART_RXRDY_Msk;
        }
    }

    void SamV71_USART_driver_as_SPI_client::disable_receiver_interrupt() const {
        if (optional_config) {
            auto *base = optional_config->the_base;
            base->US_IDR = US_IDR_USART_RXRDY_Msk;
        }
    }
}
