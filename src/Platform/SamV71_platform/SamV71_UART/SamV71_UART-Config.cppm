//
// Created by aeols on 2026-08-24.
//

module;

#include "FreeRTOSConfig.h"
#include "samv71q21b.h"
#include "component/uart.h"

module Platform.SamV71_UART:Config;

namespace SamV71
{
    struct SamV71_UART_config
    {
        uart_registers_t* the_base;
        uint32_t the_IRQ_priority;
        IRQn_Type the_IRQ_number;
        uint32_t the_peripheral_id;
        uint8_t the_ID_number;

        static const SamV71_UART_config* get_config(uint8_t id);
    };

    const SamV71_UART_config Config_UART4{
        .the_base = UART4_REGS,
        .the_IRQ_priority = configLIBRARY_MAX_SYSCALL_INTERRUPT_PRIORITY,
        .the_IRQ_number = UART4_IRQn,
        .the_peripheral_id = ID_UART4,
        .the_ID_number = 4,
    };

    const SamV71_UART_config* SamV71_UART_config::get_config(const uint8_t id) { return id == 4 ? &Config_UART4 : nullptr; }
}
