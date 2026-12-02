/*
* Copyright (C) 2020-2025 Integrated Detector Electronics AS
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
* @file   Bias_ADC.cpp
* @author AndersEmilOlsen, IDEAS
* @date   18.03.2026
* @brief  
*/

module;
#include <cmath>
#include <cstdint>
#include <cstdio>

module Component.Bias_ADC;

namespace Calibration {
    volatile int32_t Bias_ADC::the_last_sense{};

    void Bias_ADC::print_diag() const {
        int32_t low_setpoint, high_setpoint;
        the_lerp.get_y(low_setpoint, high_setpoint);
        const auto ADC_raw{read_ADC_raw()};
        const auto ADC_mV{ADC_to_mV(static_cast<int32_t>(ADC_raw))};
        printf("ADC: raw=%d, mV=%d, low-set=%d, high-set=%d\r\n",
               ADC_raw, ADC_mV, low_setpoint, high_setpoint);
    }
} // Temperature
