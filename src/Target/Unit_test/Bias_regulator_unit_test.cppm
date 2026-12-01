/*
* Copyright (C) 2026 Integrated Detector Electronics AS
* All Rights Reserved.
*
* NOTICE: All information contained herein is, and remains
* the property of Integrated Detector Electronics AS and its suppliers,
* if any. The intellectual and technical concepts contained
* herein are proprietary to Integrated Detector Electronics AS
* and its suppliers and may be covered by Norwegian, EU. or U.S. patents,
* patents in process, and are protected by trade secret or copyright law.
* Dissemination of this information or reproduction of this material
* is strictly forbidden unless prior written permission is obtained
* from Integrated Detector Electronics AS.
*/

/**
* @file   Bias_regulator_unit_test.cppm
* @author AndersEmilOlsen, IDEAS
* @date   30.11.2026
* @brief  
*/

module;
#include <cstdint>
#include <cstdio>

export module Bias_regulator_unit_test;
import Component.Bias_ADC;
import Component.Bias_DAC;
import Platform.Mockup_ADC;
import Platform.Mockup_DAC;
import Application.Default_configuration;

namespace ansi {
    inline constexpr char red[] = "\033[31m";
    inline constexpr char green[] = "\033[32m";
    inline constexpr char reset[] = "\033[0m";
}

namespace Unit_test {
    export class Bias_regulator_unit_test {
        Mockup::Mockup_DAC the_DAC{};
        Mockup::Mockup_ADC the_ADC{the_DAC};
        Calibration::Bias_ADC the_bias_ADC{the_ADC};
        Calibration::Bias_DAC the_bias_DAC{the_DAC};

    public:
        Bias_regulator_unit_test();

        ~Bias_regulator_unit_test();

        void run_test();

    private:
        bool the_failure{};

        void assert_true(bool condition, const char *message);

        void assert_eq(int arg1, int arg2, const char *message);
    };

#define ASSERT_TRUE(TEST) assert_true(TEST, #TEST)
#define ASSERT_EQ(ARG1, ARG2) assert_eq(ARG1, ARG2, #ARG1 " != " #ARG2)

    void Bias_regulator_unit_test::run_test() {
        enum : int32_t {
            Default_volt_low = -35'000,
            Default_volt_high = -45'000,
            Default_ADC_low = 2048,
            Default_ADC_high = 1024,
            Default_DAC_low = 1105,
            Default_DAC_high = 1420,
            Default_temp_coeff = 34,
            Default_bias_25C_mV = -40'700,
        };

        the_DAC.initialize();
        the_bias_DAC.initialize();
        ASSERT_TRUE(the_bias_DAC.set_setpoint_volt(Default_volt_low, Default_volt_high));
        ASSERT_TRUE(the_bias_DAC.set_setpoints(Default_DAC_low, Default_DAC_high));
        ASSERT_TRUE(the_bias_DAC.set_DAC_mV(Default_volt_low).success());
        ASSERT_EQ(the_bias_DAC.get_DAC_mV(), Default_volt_low);
        ASSERT_EQ(the_bias_DAC.get_DAC_raw(), Default_DAC_low);
        ASSERT_TRUE(the_bias_DAC.set_DAC_mV(Default_volt_high).success());
        ASSERT_EQ(the_bias_DAC.get_DAC_mV(), Default_volt_high);
        ASSERT_EQ(the_bias_DAC.get_DAC_raw(), Default_DAC_high);
    }

    Bias_regulator_unit_test::Bias_regulator_unit_test() {
        printf("\nBias_regulator_unit_test");
    }

    Bias_regulator_unit_test::~Bias_regulator_unit_test() {
        if (the_failure) {
            printf("\n%sFailed%s\n", ansi::red, ansi::reset);
        } else {
            printf(" %sPassed%s\n", ansi::green, ansi::reset);
        }
    }

    void Bias_regulator_unit_test::assert_true(bool condition, const char *message) {
        if (!condition) {
            the_failure = true;
            printf("\n<> %s Failed <>", message);
        }
    }

    void Bias_regulator_unit_test::assert_eq(const int arg1, const int arg2, const char *message) {
        if (arg1 != arg2) {
            the_failure = true;
            printf("\n<> %s Failed: %d != %d <>", message, arg1, arg2);
        }
    }
}
