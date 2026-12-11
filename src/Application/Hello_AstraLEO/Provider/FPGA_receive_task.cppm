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
* @file   FPGA_receive_task.cppm
* @author AndersEmilOlsen, IDEAS
* @date   11.12.2026
* @brief  
*/
module;
#include "Target_config.h"

export module Application.FPGA_receive_task;
import Platform.FreeRTOS_task;
import Type.Abstract_UART;

namespace Application {
    export class FPGA_receive_task : public FreeRTOS::FreeRTOS_task {
        enum {
            Priority   = Target_config::Startup_task_priority,
            Stack_size = Target_config::Startup_task_stack_size
        };

        bool the_initialized_flag{};

    public:
        FPGA_receive_task()
            : FreeRTOS_task("FPGA_receive_task", Priority, Stack_size) {
        };

        void initialize() override;

        void task_loop() override;
    };

    void FPGA_receive_task::initialize() {
        the_initialized_flag = true;
    }

    void FPGA_receive_task::task_loop() {
        enum { Start_delay_millis = 300, Delay_millis = 2000 };
        delay_until(Start_delay_millis);
        while (true) {
            delay_until(Delay_millis);
        }
    }
}
