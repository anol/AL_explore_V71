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
#include "Abstract_unit_test_helper.h"

export module Bias_regulator_unit_test;
import Component.Bias_ADC;
import Component.Bias_DAC;
import Platform.Mockup_ADC;
import Platform.Mockup_DAC;
import Application.Default_configuration;
import Type.Abstract_unit_test;

namespace Unit_test {
    enum : int32_t {
        ADC_channel_number  = 0,
        Default_volt_low    = -35'000,
        Default_volt_high   = -45'000,
        Default_DAC_low     = 1105,
        Default_DAC_high    = 1420,
        Default_ADC_low     = Default_DAC_low,  // 2048,
        Default_ADC_high    = Default_DAC_high, // 1024,
        Default_temp_coeff  = 34,
        Default_bias_25C_mV = -40'700,
    };

    class Bias_DAC_unit_test : public Abstract::Abstract_unit_test {
        Mockup::Mockup_DAC the_DAC{};
        Calibration::Bias_DAC the_bias_DAC{the_DAC};

    public:
        Bias_DAC_unit_test() : Abstract_unit_test("Bias_DAC_unit_test") {
        }

        bool test() override {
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
            return result();
        }
    };

    export class Bias_ADC_unit_test : public Abstract::Abstract_unit_test {
        Mockup::Mockup_DAC the_DAC{};
        Mockup::Mockup_ADC the_ADC{the_DAC};
        Calibration::Bias_ADC the_bias_ADC{the_ADC};

    public:
        Bias_ADC_unit_test() : Abstract_unit_test("Bias_ADC_unit_test") {
        }

        bool test() override {
            uint32_t value{};
            the_DAC.initialize();
            the_ADC.initialize();
            the_bias_ADC.initialize();
            ASSERT_TRUE(the_bias_ADC.set_setpoint_volt(Default_volt_low, Default_volt_high));
            ASSERT_TRUE(the_bias_ADC.set_setpoints(Default_ADC_low, Default_ADC_high));
            ASSERT_TRUE(the_DAC.set(Default_DAC_low));
            ASSERT_TRUE(the_ADC.get(ADC_channel_number, value));
            ASSERT_EQ(value, Default_DAC_low);
            ASSERT_EQ(the_bias_ADC.read_ADC_raw(), Default_DAC_low);
            ASSERT_EQ(the_bias_ADC.read_ADC_mV(), Default_volt_low);
            ASSERT_TRUE(the_DAC.set(Default_DAC_high));
            ASSERT_TRUE(the_ADC.get(ADC_channel_number, value));
            ASSERT_EQ(value, Default_DAC_high);
            ASSERT_EQ(the_bias_ADC.read_ADC_raw(), Default_DAC_high);
            ASSERT_EQ(the_bias_ADC.read_ADC_mV(), Default_volt_high);
            return result();
        }
    };

    export class Bias_regulator_unit_test : public Abstract::Abstract_unit_test {
    public:
        Bias_regulator_unit_test() : Abstract_unit_test("Bias_regulator_unit_test") {
        }

        bool test() override { {
                Bias_DAC_unit_test test_DAC{};
                assert_false(test_DAC.test(), "Bias_DAC_unit_test");
            } {
                Bias_ADC_unit_test test_ADC{};
                assert_false(test_ADC.test(), "Bias_ADC_unit_test");
            }
            return result();
        }
    };
}
