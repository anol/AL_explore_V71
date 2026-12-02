module;

#include <cstdint>

export module Component.Bias_ADC;
import Type.Abstract_ADC;
import Utility.Linear_interpolation;

export namespace Calibration {
    class Bias_ADC {
        enum { ADC_channel_number = 0, };

        Abstract::Abstract_ADC &use_ADC;
        Utility::Linear_interpolation the_lerp{};

        static volatile int32_t the_last_sense;

    public:
        explicit Bias_ADC(Abstract::Abstract_ADC &ADC) : use_ADC(ADC) {
        }

        void initialize() {
        }

        void print_diag() const;

        [[nodiscard]] int32_t read_ADC_mV() const  {
            uint32_t value;
            use_ADC.get(ADC_channel_number, value);
            return ADC_to_mV(static_cast<int32_t>(value));
        }

        [[nodiscard]] uint32_t read_ADC_raw() const {
            uint32_t value{};
            use_ADC.get(ADC_channel_number, value);
            return value;
        }

        bool set_setpoints(const int32_t low, const int32_t high) {
            return the_lerp.set_y(low, high);
        }

        void get_setpoints(int32_t &low, int32_t &high) const {
            the_lerp.get_y(low, high);
        }

        bool set_setpoint_volt(const int32_t low_volt, const int32_t high_volt) {
            return the_lerp.set_x(low_volt, high_volt);
        }

        void get_setpoint_volt(int32_t &low_volt, int32_t &high_volt) const {
            the_lerp.get_x(low_volt, high_volt);
        }

    private:
        [[nodiscard]] int32_t ADC_to_mV(const int32_t ADC) const {
            return the_lerp.evaluate_x_at_y(ADC);
        }
    };
} // Temperature
