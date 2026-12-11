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
* @file   FPGA_control_task.cppm
* @author AndersEmilOlsen, IDEAS
* @date   11.12.2026
* @brief  
*/
module;
#include <cstdint>
#include <cstdio>

#include "Target_config.h"

export module Application.FPGA_control_task;
import Platform.FreeRTOS_task;
import Type.Abstract_UART;

namespace Application {
    export class FPGA_control_task : public FreeRTOS::FreeRTOS_task {
        enum {
            Priority   = Target_config::Startup_task_priority,
            Stack_size = Target_config::Startup_task_stack_size
        };

        Abstract::Abstract_UART &use_UART;
        bool the_initialized_flag{};

    public:
        FPGA_control_task(Abstract::Abstract_UART &UART)
            : FreeRTOS_task("FPGA_control_task", Priority, Stack_size),
              use_UART(UART) {
        };

        void initialize() override;

        [[nodiscard]] bool write(int data8) const;

        void task_loop() override;
    };

    void FPGA_control_task::initialize() {
        the_initialized_flag = true;
    }

    bool FPGA_control_task::write(int data8) const {
        bool success{};
        if (the_initialized_flag) {
            success = use_UART.put(data8).success();
            if (success) {
                printf("Write command %d to the FPGA\r\n", data8);
            } else {
                printf("Failed to write to the FPGA\r\n");
            }
        } else {
            printf("The Front-end access is not initialized\r\n");
        }
        return success;
    }

    void FPGA_control_task::task_loop() {
        enum { Start_delay_millis = 200, Delay_millis = 1000 };
        delay_until(Start_delay_millis);
        while (true) {
            uint8_t data;
            if (use_UART.get(&data).success()) {
                printf("FPGA control: rx=%d\r\n", data);
            } else {
                delay_until(Delay_millis);
            }
        }
    }
}
