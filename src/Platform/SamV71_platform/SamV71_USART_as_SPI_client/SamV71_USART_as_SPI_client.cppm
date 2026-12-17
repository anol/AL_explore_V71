//
// Created by aeols on 2026-08-24.
//

module;

#include <cstdint>

export module Platform.SamV71_USART_as_SPI_client;
import :Config;
import :Driver;
import :ISR;

import Type.Abstract_UART;
import Type.Misc_type;
import Platform.SamV71_clock;

export namespace SamV71
{
    class SamV71_USART_as_SPI_client : public Abstract::Abstract_UART
    {
        const uint8_t the_id;
        bool the_echo_flag{};
        SamV71_USART_driver_as_SPI_client the_driver;
        SamV71_USART_ISR_as_SPI_client the_ISR;

    public:
        explicit SamV71_USART_as_SPI_client(uint8_t id)
            : the_id(id),
              the_driver(SamV71_USART_config_as_SPI_client::get_config(id)),
              the_ISR(SamV71_USART_config_as_SPI_client::get_config(id), the_driver)
        {
        }

        void initialize() override;

        void print_diagnostics() const { the_driver.print_diagnostics(); }

        [[nodiscard]] uint8_t get_id() const { return the_id; }

    private:
    };

    void SamV71_USART_as_SPI_client::initialize()
    {
        if (const auto* config = SamV71_USART_config_as_SPI_client::get_config(the_id))
        {
            SamV71_clock::enable_peripheral_clock(config->the_peripheral_id);
            the_driver.setup_USART_as_SPI_client();
            the_driver.enable_USART();
        }
    }

} // SamV71
