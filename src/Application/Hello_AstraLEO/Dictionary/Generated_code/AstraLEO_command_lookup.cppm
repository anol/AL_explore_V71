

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
*
*/


/*
*    Please note: the content of this file was generated using XSLT.
*
*                 D O   N O T   E D I T
*/

module;
#include <cstdint>

export module Application.AstraLEO_command_lookup;
export import Support.Instruction_token;

export namespace AstraLEO_interface{

    enum Command : uint16_t {
        No_such_command,
        Special_command,
        Cmd_DEMO_CADENCE_seconds,
        Cmd_DEMO_CHANNEL_channel,
        Cmd_MODE_CAL,
        Cmd_MODE_DEMO,
        Cmd_MODE_IDLE,
        Cmd_MODE_NOMINAL,
        Cmd_NOMINAL_ALARM_micro_sievert,
        Cmd_NOMINAL_CADENCE_seconds,
        Cmd_FORMAT_CPS,
        Cmd_FORMAT_N42,
        Cmd_FORMAT_R6,
        Cmd_GET_RESET,
        Cmd_GET,
        Cmd_TIME_date_time,
        Cmd_BIAS_ADC_SET_low_high,
        Cmd_BIAS_ADC_SET,
        Cmd_BIAS_ADC,
        Cmd_BIAS_C25_bias_mV,
        Cmd_BIAS_C25,
        Cmd_BIAS_CAL_low_mV_high_mV,
        Cmd_BIAS_CAL,
        Cmd_BIAS_DAC_data12,
        Cmd_BIAS_DAC_SET_low_high,
        Cmd_BIAS_DAC_SET,
        Cmd_BIAS_DAC,
        Cmd_BIAS_DIAG,
        Cmd_BIAS_ERROR,
        Cmd_BIAS_SET_bias_mV,
        Cmd_BIAS_SET,
        Cmd_BIAS_TEMP_temp,
        Cmd_BIAS_TEMP_SET_a_b,
        Cmd_BIAS_TEMP_SET,
        Cmd_BIAS_TEMP,
        Cmd_BIAS_VOLT,
        Cmd_BIAS,
        Cmd_CAL_DIAG,
        Cmd_CAL_DUMP,
        Cmd_CAL_TEST_BIAS,
        Cmd_CAL_TEST_NOISE,
        Cmd_CAL_TEST_OFFSET,
        Cmd_CAL_TEST_PEDESTAL,
        Cmd_CAL_TRACE,
        Cmd_ASIC_asic_nbr,
        Cmd_ASIC_DUMP,
        Cmd_ASIC_LOAD,
        Cmd_ASIC_REG_reg_addr_data32,
        Cmd_ASIC_REG_reg_addr,
        Cmd_ASIC,
        Cmd_CONFIG_offset_data32,
        Cmd_CONFIG_offset,
        Cmd_CONFIG_APPLY,
        Cmd_CONFIG_ASIC_asic_nbr_reg_addr_data32,
        Cmd_CONFIG_ASIC_asic_nbr_reg_addr,
        Cmd_CONFIG_CLEAN,
        Cmd_CONFIG_DUMP,
        Cmd_CONFIG_LOAD,
        Cmd_CONFIG_SAVE,
        Cmd_FPGA_WRITE_data8,
        Cmd_DIAG,
        Cmd_ECHO,
        Cmd_HELP,
        Cmd_HOUSE,
        Cmd_STATUS,
        Cmd_TEST,
        Cmd_TRACE,
        Cmd_VERSION,
        
    };

    const Instruction::Instruction_token *get_commands();

}
