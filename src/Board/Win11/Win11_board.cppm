//
// Created by aeols on 12.08.2026.
//
module;
// #include <cassert>
#include <cstdint>

export module Board.Win11_board;
import Type.Abstract_board;
import Board.Win11_pin_table;
import Platform.Mockup_ADC;
import Platform.Mockup_DAC;
import Platform.Mockup_I2C;
import Platform.Mockup_SPI;
import Platform.Mockup_UART;
import Domain.AstraLEO_domain;

export namespace Board {
    /// Host board: every peripheral is a mockup, so the application runs unchanged on Windows.
    class Win11_board : public Abstract::Abstract_board {
        Win11_pin_table the_pin_table{};
        Mockup::Mockup_UART the_UART[Domain::Number_of_UARTS]{};
        Mockup::Mockup_SPI the_SPI{};
        Mockup::Mockup_I2C the_I2C{};
        Mockup::Mockup_DAC the_DAC{};
        Mockup::Mockup_ADC the_ADC{the_DAC}; // Loopback: the ADC reads the DAC output

    public:
        void initialize() override;

        void print_diagnostics() override;

        Abstract::Abstract_UART &get_UART(const std::uint8_t id) override {
            // assert(id < Domain::Number_of_UARTS);
            return the_UART[id];
        }

        Abstract::Abstract_SPI &get_SPI() override { return the_SPI; }

        Abstract::Abstract_I2C &get_I2C() override { return the_I2C; }

        Abstract::Abstract_ADC &get_ADC() override { return the_ADC; }

        Abstract::Abstract_DAC &get_DAC() override { return the_DAC; }

        Abstract::Abstract_IO_pin &get_pin(const Abstract::Abstract_pin_id id) override {
            return the_pin_table.get_pin(id);
        }

        Mockup::Mockup_UART &get_mockup_UART() { return the_UART[0]; }

        Mockup::Mockup_ADC &get_mockup_ADC() { return the_ADC; }
    };
} // Board
