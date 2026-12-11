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
* @file   AstraLEO_domain.cppm
* @author AndersEmilOlsen, IDEAS
* @date   11.12.2026
* @brief  
*/


export module Domain.AstraLEO_domain;

export namespace Domain {
    enum AstraLEO_domain   {
        Console_UART = 0,
        FPGA_interface_UART = 1,
        Number_of_UARTS = 2,
    };
} // Application_configuration
