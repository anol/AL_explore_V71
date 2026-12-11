<!--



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


-->

# FW1038 AstraLEO command version 5

Date: 11.12.2026

## Provider: Mode_control

| Command | Description |
|---|---|
| `AT+DEMO_CADENCE=<seconds(int 0..1000000)>` | Set telemetry interval (s) in Demonstration Mode. |
| `AT+DEMO_CHANNEL=<channel(int 0..18)>` | Set channel. 0=inhibit, 1..16=input, 17=analog sum, 18=digital sum. |
| `AT+MODE_CAL` | Set calibration mode. |
| `AT+MODE_DEMO` | Set demonstration mode. |
| `AT+MODE_IDLE` | Set idle mode. |
| `AT+MODE_NOMINAL` | Set nominal mode. |
| `AT+NOMINAL_ALARM=<micro_sievert(int 0..1000000)>` | Set alarm threshold (uSv/h). |
| `AT+NOMINAL_CADENCE=<seconds(int 0..1000000)>` | Set telemetry interval (s) in Nominal Mode. |

## Provider: Science_data

| Command | Description |
|---|---|
| `AT+FORMAT_CPS` | Send event counters. |
| `AT+FORMAT_N42` | Use complex histogram format (N42). |
| `AT+FORMAT_R6` | Use simple histogram format (R6). |
| `AT+GET_RESET` | Send the histogram and clear the buffers. |
| `AT+GET` | Send the histogram. |
| `AT+TIME=<date(int 0..0x7FFFFFFF)>,<time(int 0..1000000)>` | Set date and time. |

## Provider: Instrument_calibration

| Command | Description |
|---|---|
| `AT+BIAS_ADC_SET=<low(int 0..4095)>,<high(int 0..4095)>` | Set the ADC calibration points (e.g. at -35V and -45V). |
| `AT+BIAS_ADC_SET` | Get the ADC calibration points. |
| `AT+BIAS_ADC` | Get the raw ADC reading. |
| `AT+BIAS_C25=<bias_mV(int -50000..0)>` | Set the 25C bias setpoint. 0=use temperature. |
| `AT+BIAS_C25` | Get the 25C bias setpoint. |
| `AT+BIAS_CAL=<low_mV(int -50000..0)>,<high_mV(int -50000..0)>` | Set the calibration point voltages (e.g. -35000mV and -45000mV). |
| `AT+BIAS_CAL` | Get the calibration point voltages. |
| `AT+BIAS_DAC=<data12(int 0..4095)>` | OVERRIDE the DAC setting. |
| `AT+BIAS_DAC_SET=<low(int 0..4095)>,<high(int 0..4095)>` | Set the DAC calibration points (e.g. at -35V and -45V). |
| `AT+BIAS_DAC_SET` | Get the DAC calibration points. |
| `AT+BIAS_DAC` | Get the raw DAC setting. |
| `AT+BIAS_DIAG` | Misc. diagnostic information wrt. bias voltage. |
| `AT+BIAS_ERROR` | Get the bias voltage error. |
| `AT+BIAS_SET=<bias_mV(int -50000..0)>` | OVERRIDE the temp. compensated bias setpoint. |
| `AT+BIAS_SET` | Get the temp. compensated bias setpoint. |
| `AT+BIAS_TEMP_SET=<a(int -1000000..1000000)>,<b(int -1000000..1000000)>` | Set the temperature correction factors. |
| `AT+BIAS_TEMP_SET` | Get the temperature correction. |
| `AT+BIAS_TEMP=<temp(int -10000..+10000)>` | OVERRIDE the temperature reading (C/100). |
| `AT+BIAS_TEMP` | Get the temperature. |
| `AT+BIAS_VOLT` | Get the bias voltage. |
| `AT+BIAS` | Show setpoint, voltage and error. |
| `AT+CAL_DIAG` | Misc. diagnostic information wrt. calibration. |
| `AT+CAL_DUMP` | Get calibration settings. |
| `AT+CAL_TEST_BIAS` | Find common bias voltage using dark count rate. |
| `AT+CAL_TEST_NOISE` | Find channel noise floor using threshold scan. |
| `AT+CAL_TEST_OFFSET` | Find channel offset voltage using fixed source. |
| `AT+CAL_TEST_PEDESTAL` | Find channel pedestal using forced readout. |
| `AT+CAL_TRACE` | Toggle diagnostic trace on/off. |

## Provider: Configuration_manager

| Command | Description |
|---|---|
| `AT+ASIC=<asic_nbr(int 1..5)>` | Select ASIC 1-5. |
| `AT+ASIC_DUMP` | Dump all the ASIC registers. |
| `AT+ASIC_LOAD` | Update all ASIC registers from current configuration. |
| `AT+ASIC_REG=<reg_addr(int 0..32)>,<data32(int 0..0x7FFFFFFF)>` | Write the ASIC register. |
| `AT+ASIC_REG=<reg_addr(int 0..32)>` | Read the ASIC register. |
| `AT+ASIC` | Show current ASIC selection. |
| `AT+CONFIG_APPLY` | Apply the current configuration. |
| `AT+CONFIG_ASIC=<asic_nbr(int 1..5)>,<reg_addr(int 0..32)>,<data32(int 0..0x7FFFFFFF)>` | Set the current configuration register value. |
| `AT+CONFIG_ASIC=<asic_nbr(int 1..5)>,<reg_addr(int 0..32)>` | Get the current configuration register value. |
| `AT+CONFIG_CLEAN` | Clean the persistent storage and set the default configuration. |
| `AT+CONFIG_DUMP` | Dump the current configuration. |
| `AT+CONFIG_LOAD` | Load the current configuration from the persistent storage. |
| `AT+CONFIG=<offset(int 0..4095)>,<data32(int 0..0x7FFFFFFF)>` | Set configuration attribute value. |
| `AT+CONFIG=<offset(int 0..4095)>` | Get configuration attribute value. |
| `AT+CONFIG_SAVE` | Save the current configuration to the persistent storage. |

## Provider: Front_end

| Command | Description |
|---|---|
| `AT+FPGA_WRITE=<data8(int 0..0xFF)>` | Send a command to the front-end FPGA. |

## Provider: Housekeeping

| Command | Description |
|---|---|
| `AT+DIAG` | Show miscellaneous diagnostic information. |
| `AT+ECHO` | Toggle console echo ON/OFF. |
| `AT+HELP` | Show the list of commands. |
| `AT+HOUSE` | Show the housekeeping report. |
| `AT+STATUS` | Show the system status report. |
| `AT+TEST` | Initiate a self-test sequence. |
| `AT+TRACE` | Toggle the command trace ON/OFF. |
| `AT+VERSION` | Show the version and build report. |
