//
// Created by aeols on 2026-08-24.
//

module;

#include "FreeRTOSConfig.h"
#include "samv71q21b.h"
#include "component/usart.h"

module Platform.SamV71_USART_as_SPI_client:Config;

namespace SamV71
{
    struct SamV71_USART_config_as_SPI_client
    {
        usart_registers_t* the_base;
        uint32_t the_IRQ_priority;
        IRQn_Type the_IRQ_number;
        uint32_t the_peripheral_id;
        uint8_t the_ID_number;

        static const SamV71_USART_config_as_SPI_client* get_config(uint8_t id);
    };

    const SamV71_USART_config_as_SPI_client Config_USART2{
        .the_base = USART2_REGS,
        .the_IRQ_priority = configLIBRARY_MAX_SYSCALL_INTERRUPT_PRIORITY,
        .the_IRQ_number = USART2_IRQn,
        .the_peripheral_id = ID_USART2,
        .the_ID_number = 2,
    };

    const SamV71_USART_config_as_SPI_client* SamV71_USART_config_as_SPI_client::get_config(const uint8_t id) { return id == 2 ? &Config_USART2 : nullptr; }
}
