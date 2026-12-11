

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

module Application.AstraLEO_provider_indication;
import Application.AstraLEO_command_lookup;

using namespace Instruction;
using namespace AstraLEO_interface;
        

template<> const Abstract_Mode_control_provider::Lookup_table::Instruction_entry
    Abstract_Mode_control_provider::Lookup_table::instruction_table[] = {
    {&Abstract_Mode_control_provider::p_DEMO_CADENCE_seconds, Cmd_DEMO_CADENCE_seconds},
    {&Abstract_Mode_control_provider::p_DEMO_CHANNEL_channel, Cmd_DEMO_CHANNEL_channel},
    {&Abstract_Mode_control_provider::p_MODE_CAL, Cmd_MODE_CAL},
    {&Abstract_Mode_control_provider::p_MODE_DEMO, Cmd_MODE_DEMO},
    {&Abstract_Mode_control_provider::p_MODE_IDLE, Cmd_MODE_IDLE},
    {&Abstract_Mode_control_provider::p_MODE_NOMINAL, Cmd_MODE_NOMINAL},
    {&Abstract_Mode_control_provider::p_NOMINAL_ALARM_micro_sievert, Cmd_NOMINAL_ALARM_micro_sievert},
    {&Abstract_Mode_control_provider::p_NOMINAL_CADENCE_seconds, Cmd_NOMINAL_CADENCE_seconds},
};

namespace AstraLEO_interface{

    bool Abstract_Mode_control_provider::on_indication(Instruction_major &transaction) {
        return Abstract_Mode_control_provider::Lookup_table::lookup(this, transaction);
    }

    void Abstract_Mode_control_provider::p_MODE_CAL(Instruction_major &transaction){
        v_MODE_CAL(transaction);
    }
            
    void Abstract_Mode_control_provider::p_MODE_DEMO(Instruction_major &transaction){
        v_MODE_DEMO(transaction);
    }
            
    void Abstract_Mode_control_provider::p_MODE_IDLE(Instruction_major &transaction){
        v_MODE_IDLE(transaction);
    }
            
    void Abstract_Mode_control_provider::p_MODE_NOMINAL(Instruction_major &transaction){
        v_MODE_NOMINAL(transaction);
    }
            
    void Abstract_Mode_control_provider::p_DEMO_CADENCE_seconds(Instruction_major &transaction){
        int seconds_2{transaction.get_token_integer(2)};
        v_DEMO_CADENCE_seconds(transaction, seconds_2);
    }
            
    void Abstract_Mode_control_provider::p_DEMO_CHANNEL_channel(Instruction_major &transaction){
        int channel_2{transaction.get_token_integer(2)};
        v_DEMO_CHANNEL_channel(transaction, channel_2);
    }
            
    void Abstract_Mode_control_provider::p_NOMINAL_ALARM_micro_sievert(Instruction_major &transaction){
        int micro_sievert_2{transaction.get_token_integer(2)};
        v_NOMINAL_ALARM_micro_sievert(transaction, micro_sievert_2);
    }
            
    void Abstract_Mode_control_provider::p_NOMINAL_CADENCE_seconds(Instruction_major &transaction){
        int seconds_2{transaction.get_token_integer(2)};
        v_NOMINAL_CADENCE_seconds(transaction, seconds_2);
    }
            
}


template<> const Abstract_Science_data_provider::Lookup_table::Instruction_entry
    Abstract_Science_data_provider::Lookup_table::instruction_table[] = {
    {&Abstract_Science_data_provider::p_FORMAT_CPS, Cmd_FORMAT_CPS},
    {&Abstract_Science_data_provider::p_FORMAT_N42, Cmd_FORMAT_N42},
    {&Abstract_Science_data_provider::p_FORMAT_R6, Cmd_FORMAT_R6},
    {&Abstract_Science_data_provider::p_GET_RESET, Cmd_GET_RESET},
    {&Abstract_Science_data_provider::p_GET, Cmd_GET},
    {&Abstract_Science_data_provider::p_TIME_date_time, Cmd_TIME_date_time},
};

namespace AstraLEO_interface{

    bool Abstract_Science_data_provider::on_indication(Instruction_major &transaction) {
        return Abstract_Science_data_provider::Lookup_table::lookup(this, transaction);
    }

    void Abstract_Science_data_provider::p_GET_RESET(Instruction_major &transaction){
        v_GET_RESET(transaction);
    }
            
    void Abstract_Science_data_provider::p_GET(Instruction_major &transaction){
        v_GET(transaction);
    }
            
    void Abstract_Science_data_provider::p_FORMAT_CPS(Instruction_major &transaction){
        v_FORMAT_CPS(transaction);
    }
            
    void Abstract_Science_data_provider::p_FORMAT_N42(Instruction_major &transaction){
        v_FORMAT_N42(transaction);
    }
            
    void Abstract_Science_data_provider::p_FORMAT_R6(Instruction_major &transaction){
        v_FORMAT_R6(transaction);
    }
            
    void Abstract_Science_data_provider::p_TIME_date_time(Instruction_major &transaction){
        int date_1{transaction.get_token_integer(1)};
        int time_2{transaction.get_token_integer(2)};
        v_TIME_date_time(transaction, date_1, time_2);
    }
            
}


template<> const Abstract_Instrument_calibration_provider::Lookup_table::Instruction_entry
    Abstract_Instrument_calibration_provider::Lookup_table::instruction_table[] = {
    {&Abstract_Instrument_calibration_provider::p_BIAS_ADC_SET_low_high, Cmd_BIAS_ADC_SET_low_high},
    {&Abstract_Instrument_calibration_provider::p_BIAS_ADC_SET, Cmd_BIAS_ADC_SET},
    {&Abstract_Instrument_calibration_provider::p_BIAS_ADC, Cmd_BIAS_ADC},
    {&Abstract_Instrument_calibration_provider::p_BIAS_C25_bias_mV, Cmd_BIAS_C25_bias_mV},
    {&Abstract_Instrument_calibration_provider::p_BIAS_C25, Cmd_BIAS_C25},
    {&Abstract_Instrument_calibration_provider::p_BIAS_CAL_low_mV_high_mV, Cmd_BIAS_CAL_low_mV_high_mV},
    {&Abstract_Instrument_calibration_provider::p_BIAS_CAL, Cmd_BIAS_CAL},
    {&Abstract_Instrument_calibration_provider::p_BIAS_DAC_data12, Cmd_BIAS_DAC_data12},
    {&Abstract_Instrument_calibration_provider::p_BIAS_DAC_SET_low_high, Cmd_BIAS_DAC_SET_low_high},
    {&Abstract_Instrument_calibration_provider::p_BIAS_DAC_SET, Cmd_BIAS_DAC_SET},
    {&Abstract_Instrument_calibration_provider::p_BIAS_DAC, Cmd_BIAS_DAC},
    {&Abstract_Instrument_calibration_provider::p_BIAS_DIAG, Cmd_BIAS_DIAG},
    {&Abstract_Instrument_calibration_provider::p_BIAS_ERROR, Cmd_BIAS_ERROR},
    {&Abstract_Instrument_calibration_provider::p_BIAS_SET_bias_mV, Cmd_BIAS_SET_bias_mV},
    {&Abstract_Instrument_calibration_provider::p_BIAS_SET, Cmd_BIAS_SET},
    {&Abstract_Instrument_calibration_provider::p_BIAS_TEMP_temp, Cmd_BIAS_TEMP_temp},
    {&Abstract_Instrument_calibration_provider::p_BIAS_TEMP_SET_a_b, Cmd_BIAS_TEMP_SET_a_b},
    {&Abstract_Instrument_calibration_provider::p_BIAS_TEMP_SET, Cmd_BIAS_TEMP_SET},
    {&Abstract_Instrument_calibration_provider::p_BIAS_TEMP, Cmd_BIAS_TEMP},
    {&Abstract_Instrument_calibration_provider::p_BIAS_VOLT, Cmd_BIAS_VOLT},
    {&Abstract_Instrument_calibration_provider::p_BIAS, Cmd_BIAS},
    {&Abstract_Instrument_calibration_provider::p_CAL_DIAG, Cmd_CAL_DIAG},
    {&Abstract_Instrument_calibration_provider::p_CAL_DUMP, Cmd_CAL_DUMP},
    {&Abstract_Instrument_calibration_provider::p_CAL_TEST_BIAS, Cmd_CAL_TEST_BIAS},
    {&Abstract_Instrument_calibration_provider::p_CAL_TEST_NOISE, Cmd_CAL_TEST_NOISE},
    {&Abstract_Instrument_calibration_provider::p_CAL_TEST_OFFSET, Cmd_CAL_TEST_OFFSET},
    {&Abstract_Instrument_calibration_provider::p_CAL_TEST_PEDESTAL, Cmd_CAL_TEST_PEDESTAL},
    {&Abstract_Instrument_calibration_provider::p_CAL_TRACE, Cmd_CAL_TRACE},
};

namespace AstraLEO_interface{

    bool Abstract_Instrument_calibration_provider::on_indication(Instruction_major &transaction) {
        return Abstract_Instrument_calibration_provider::Lookup_table::lookup(this, transaction);
    }

    void Abstract_Instrument_calibration_provider::p_BIAS_ADC_SET_low_high(Instruction_major &transaction){
        int low_3{transaction.get_token_integer(3)};
        int high_4{transaction.get_token_integer(4)};
        v_BIAS_ADC_SET_low_high(transaction, low_3, high_4);
    }
            
    void Abstract_Instrument_calibration_provider::p_BIAS_ADC_SET(Instruction_major &transaction){
        v_BIAS_ADC_SET(transaction);
    }
            
    void Abstract_Instrument_calibration_provider::p_BIAS_ADC(Instruction_major &transaction){
        v_BIAS_ADC(transaction);
    }
            
    void Abstract_Instrument_calibration_provider::p_BIAS_C25_bias_mV(Instruction_major &transaction){
        int bias_mV_2{transaction.get_token_integer(2)};
        v_BIAS_C25_bias_mV(transaction, bias_mV_2);
    }
            
    void Abstract_Instrument_calibration_provider::p_BIAS_C25(Instruction_major &transaction){
        v_BIAS_C25(transaction);
    }
            
    void Abstract_Instrument_calibration_provider::p_BIAS_CAL_low_mV_high_mV(Instruction_major &transaction){
        int low_mV_2{transaction.get_token_integer(2)};
        int high_mV_3{transaction.get_token_integer(3)};
        v_BIAS_CAL_low_mV_high_mV(transaction, low_mV_2, high_mV_3);
    }
            
    void Abstract_Instrument_calibration_provider::p_BIAS_CAL(Instruction_major &transaction){
        v_BIAS_CAL(transaction);
    }
            
    void Abstract_Instrument_calibration_provider::p_BIAS_DAC_data12(Instruction_major &transaction){
        int data12_2{transaction.get_token_integer(2)};
        v_BIAS_DAC_data12(transaction, data12_2);
    }
            
    void Abstract_Instrument_calibration_provider::p_BIAS_DAC_SET_low_high(Instruction_major &transaction){
        int low_3{transaction.get_token_integer(3)};
        int high_4{transaction.get_token_integer(4)};
        v_BIAS_DAC_SET_low_high(transaction, low_3, high_4);
    }
            
    void Abstract_Instrument_calibration_provider::p_BIAS_DAC_SET(Instruction_major &transaction){
        v_BIAS_DAC_SET(transaction);
    }
            
    void Abstract_Instrument_calibration_provider::p_BIAS_DAC(Instruction_major &transaction){
        v_BIAS_DAC(transaction);
    }
            
    void Abstract_Instrument_calibration_provider::p_BIAS_DIAG(Instruction_major &transaction){
        v_BIAS_DIAG(transaction);
    }
            
    void Abstract_Instrument_calibration_provider::p_BIAS_ERROR(Instruction_major &transaction){
        v_BIAS_ERROR(transaction);
    }
            
    void Abstract_Instrument_calibration_provider::p_BIAS_SET_bias_mV(Instruction_major &transaction){
        int bias_mV_2{transaction.get_token_integer(2)};
        v_BIAS_SET_bias_mV(transaction, bias_mV_2);
    }
            
    void Abstract_Instrument_calibration_provider::p_BIAS_SET(Instruction_major &transaction){
        v_BIAS_SET(transaction);
    }
            
    void Abstract_Instrument_calibration_provider::p_BIAS_TEMP_temp(Instruction_major &transaction){
        int temp_2{transaction.get_token_integer(2)};
        v_BIAS_TEMP_temp(transaction, temp_2);
    }
            
    void Abstract_Instrument_calibration_provider::p_BIAS_TEMP_SET_a_b(Instruction_major &transaction){
        int a_3{transaction.get_token_integer(3)};
        int b_4{transaction.get_token_integer(4)};
        v_BIAS_TEMP_SET_a_b(transaction, a_3, b_4);
    }
            
    void Abstract_Instrument_calibration_provider::p_BIAS_TEMP_SET(Instruction_major &transaction){
        v_BIAS_TEMP_SET(transaction);
    }
            
    void Abstract_Instrument_calibration_provider::p_BIAS_TEMP(Instruction_major &transaction){
        v_BIAS_TEMP(transaction);
    }
            
    void Abstract_Instrument_calibration_provider::p_BIAS_VOLT(Instruction_major &transaction){
        v_BIAS_VOLT(transaction);
    }
            
    void Abstract_Instrument_calibration_provider::p_BIAS(Instruction_major &transaction){
        v_BIAS(transaction);
    }
            
    void Abstract_Instrument_calibration_provider::p_CAL_DIAG(Instruction_major &transaction){
        v_CAL_DIAG(transaction);
    }
            
    void Abstract_Instrument_calibration_provider::p_CAL_DUMP(Instruction_major &transaction){
        v_CAL_DUMP(transaction);
    }
            
    void Abstract_Instrument_calibration_provider::p_CAL_TEST_BIAS(Instruction_major &transaction){
        v_CAL_TEST_BIAS(transaction);
    }
            
    void Abstract_Instrument_calibration_provider::p_CAL_TEST_NOISE(Instruction_major &transaction){
        v_CAL_TEST_NOISE(transaction);
    }
            
    void Abstract_Instrument_calibration_provider::p_CAL_TEST_OFFSET(Instruction_major &transaction){
        v_CAL_TEST_OFFSET(transaction);
    }
            
    void Abstract_Instrument_calibration_provider::p_CAL_TEST_PEDESTAL(Instruction_major &transaction){
        v_CAL_TEST_PEDESTAL(transaction);
    }
            
    void Abstract_Instrument_calibration_provider::p_CAL_TRACE(Instruction_major &transaction){
        v_CAL_TRACE(transaction);
    }
            
}


template<> const Abstract_Configuration_manager_provider::Lookup_table::Instruction_entry
    Abstract_Configuration_manager_provider::Lookup_table::instruction_table[] = {
    {&Abstract_Configuration_manager_provider::p_ASIC_asic_nbr, Cmd_ASIC_asic_nbr},
    {&Abstract_Configuration_manager_provider::p_ASIC_DUMP, Cmd_ASIC_DUMP},
    {&Abstract_Configuration_manager_provider::p_ASIC_LOAD, Cmd_ASIC_LOAD},
    {&Abstract_Configuration_manager_provider::p_ASIC_REG_reg_addr_data32, Cmd_ASIC_REG_reg_addr_data32},
    {&Abstract_Configuration_manager_provider::p_ASIC_REG_reg_addr, Cmd_ASIC_REG_reg_addr},
    {&Abstract_Configuration_manager_provider::p_ASIC, Cmd_ASIC},
    {&Abstract_Configuration_manager_provider::p_CONFIG_offset_data32, Cmd_CONFIG_offset_data32},
    {&Abstract_Configuration_manager_provider::p_CONFIG_offset, Cmd_CONFIG_offset},
    {&Abstract_Configuration_manager_provider::p_CONFIG_APPLY, Cmd_CONFIG_APPLY},
    {&Abstract_Configuration_manager_provider::p_CONFIG_ASIC_asic_nbr_reg_addr_data32, Cmd_CONFIG_ASIC_asic_nbr_reg_addr_data32},
    {&Abstract_Configuration_manager_provider::p_CONFIG_ASIC_asic_nbr_reg_addr, Cmd_CONFIG_ASIC_asic_nbr_reg_addr},
    {&Abstract_Configuration_manager_provider::p_CONFIG_CLEAN, Cmd_CONFIG_CLEAN},
    {&Abstract_Configuration_manager_provider::p_CONFIG_DUMP, Cmd_CONFIG_DUMP},
    {&Abstract_Configuration_manager_provider::p_CONFIG_LOAD, Cmd_CONFIG_LOAD},
    {&Abstract_Configuration_manager_provider::p_CONFIG_SAVE, Cmd_CONFIG_SAVE},
};

namespace AstraLEO_interface{

    bool Abstract_Configuration_manager_provider::on_indication(Instruction_major &transaction) {
        return Abstract_Configuration_manager_provider::Lookup_table::lookup(this, transaction);
    }

    void Abstract_Configuration_manager_provider::p_CONFIG_offset_data32(Instruction_major &transaction){
        int offset_1{transaction.get_token_integer(1)};
        int data32_2{transaction.get_token_integer(2)};
        v_CONFIG_offset_data32(transaction, offset_1, data32_2);
    }
            
    void Abstract_Configuration_manager_provider::p_CONFIG_offset(Instruction_major &transaction){
        int offset_1{transaction.get_token_integer(1)};
        v_CONFIG_offset(transaction, offset_1);
    }
            
    void Abstract_Configuration_manager_provider::p_CONFIG_APPLY(Instruction_major &transaction){
        v_CONFIG_APPLY(transaction);
    }
            
    void Abstract_Configuration_manager_provider::p_CONFIG_ASIC_asic_nbr_reg_addr_data32(Instruction_major &transaction){
        int asic_nbr_2{transaction.get_token_integer(2)};
        int reg_addr_3{transaction.get_token_integer(3)};
        int data32_4{transaction.get_token_integer(4)};
        v_CONFIG_ASIC_asic_nbr_reg_addr_data32(transaction, asic_nbr_2, reg_addr_3, data32_4);
    }
            
    void Abstract_Configuration_manager_provider::p_CONFIG_ASIC_asic_nbr_reg_addr(Instruction_major &transaction){
        int asic_nbr_2{transaction.get_token_integer(2)};
        int reg_addr_3{transaction.get_token_integer(3)};
        v_CONFIG_ASIC_asic_nbr_reg_addr(transaction, asic_nbr_2, reg_addr_3);
    }
            
    void Abstract_Configuration_manager_provider::p_CONFIG_CLEAN(Instruction_major &transaction){
        v_CONFIG_CLEAN(transaction);
    }
            
    void Abstract_Configuration_manager_provider::p_CONFIG_DUMP(Instruction_major &transaction){
        v_CONFIG_DUMP(transaction);
    }
            
    void Abstract_Configuration_manager_provider::p_CONFIG_LOAD(Instruction_major &transaction){
        v_CONFIG_LOAD(transaction);
    }
            
    void Abstract_Configuration_manager_provider::p_CONFIG_SAVE(Instruction_major &transaction){
        v_CONFIG_SAVE(transaction);
    }
            
    void Abstract_Configuration_manager_provider::p_ASIC_asic_nbr(Instruction_major &transaction){
        int asic_nbr_1{transaction.get_token_integer(1)};
        v_ASIC_asic_nbr(transaction, asic_nbr_1);
    }
            
    void Abstract_Configuration_manager_provider::p_ASIC_DUMP(Instruction_major &transaction){
        v_ASIC_DUMP(transaction);
    }
            
    void Abstract_Configuration_manager_provider::p_ASIC_LOAD(Instruction_major &transaction){
        v_ASIC_LOAD(transaction);
    }
            
    void Abstract_Configuration_manager_provider::p_ASIC_REG_reg_addr_data32(Instruction_major &transaction){
        int reg_addr_2{transaction.get_token_integer(2)};
        int data32_3{transaction.get_token_integer(3)};
        v_ASIC_REG_reg_addr_data32(transaction, reg_addr_2, data32_3);
    }
            
    void Abstract_Configuration_manager_provider::p_ASIC_REG_reg_addr(Instruction_major &transaction){
        int reg_addr_2{transaction.get_token_integer(2)};
        v_ASIC_REG_reg_addr(transaction, reg_addr_2);
    }
            
    void Abstract_Configuration_manager_provider::p_ASIC(Instruction_major &transaction){
        v_ASIC(transaction);
    }
            
}


template<> const Abstract_FPGA_interface_provider::Lookup_table::Instruction_entry
    Abstract_FPGA_interface_provider::Lookup_table::instruction_table[] = {
    {&Abstract_FPGA_interface_provider::p_FPGA_WRITE_data8, Cmd_FPGA_WRITE_data8},
};

namespace AstraLEO_interface{

    bool Abstract_FPGA_interface_provider::on_indication(Instruction_major &transaction) {
        return Abstract_FPGA_interface_provider::Lookup_table::lookup(this, transaction);
    }

    void Abstract_FPGA_interface_provider::p_FPGA_WRITE_data8(Instruction_major &transaction){
        int data8_2{transaction.get_token_integer(2)};
        v_FPGA_WRITE_data8(transaction, data8_2);
    }
            
}


template<> const Abstract_Housekeeping_provider::Lookup_table::Instruction_entry
    Abstract_Housekeeping_provider::Lookup_table::instruction_table[] = {
    {&Abstract_Housekeeping_provider::p_DIAG, Cmd_DIAG},
    {&Abstract_Housekeeping_provider::p_ECHO, Cmd_ECHO},
    {&Abstract_Housekeeping_provider::p_HELP, Cmd_HELP},
    {&Abstract_Housekeeping_provider::p_HOUSE, Cmd_HOUSE},
    {&Abstract_Housekeeping_provider::p_STATUS, Cmd_STATUS},
    {&Abstract_Housekeeping_provider::p_TEST, Cmd_TEST},
    {&Abstract_Housekeeping_provider::p_TRACE, Cmd_TRACE},
    {&Abstract_Housekeeping_provider::p_VERSION, Cmd_VERSION},
};

namespace AstraLEO_interface{

    bool Abstract_Housekeeping_provider::on_indication(Instruction_major &transaction) {
        return Abstract_Housekeeping_provider::Lookup_table::lookup(this, transaction);
    }

    void Abstract_Housekeeping_provider::p_DIAG(Instruction_major &transaction){
        v_DIAG(transaction);
    }
            
    void Abstract_Housekeeping_provider::p_ECHO(Instruction_major &transaction){
        v_ECHO(transaction);
    }
            
    void Abstract_Housekeeping_provider::p_HELP(Instruction_major &transaction){
        v_HELP(transaction);
    }
            
    void Abstract_Housekeeping_provider::p_HOUSE(Instruction_major &transaction){
        v_HOUSE(transaction);
    }
            
    void Abstract_Housekeeping_provider::p_STATUS(Instruction_major &transaction){
        v_STATUS(transaction);
    }
            
    void Abstract_Housekeeping_provider::p_TEST(Instruction_major &transaction){
        v_TEST(transaction);
    }
            
    void Abstract_Housekeeping_provider::p_TRACE(Instruction_major &transaction){
        v_TRACE(transaction);
    }
            
    void Abstract_Housekeeping_provider::p_VERSION(Instruction_major &transaction){
        v_VERSION(transaction);
    }
            
}
