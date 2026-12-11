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
* @file   FPGA_interface_provider.cppm
* @author AndersEmilOlsen, IDEAS
* @date   11.12.2026
* @brief  
*/

module;

export module Application.FPGA_interface_provider;
import Domain.Keyword_lookup;
import Application.AstraLEO_provider_indication;
import Application.FPGA_control_task;
import Type.Abstract_board;
import Domain.AstraLEO_domain;
import Application.FPGA_receive_task;

using namespace Domain_interface;
using namespace AstraLEO_interface;

namespace Application {
    export class FPGA_interface_provider : public Abstract_FPGA_interface_provider {
        Abstract::Abstract_board &use_board;
        FPGA_control_task the_FPGA_control;
        FPGA_receive_task the_FPGA_receive{};

    public:
        explicit FPGA_interface_provider(Abstract::Abstract_board &board)
            : use_board(board),
              the_FPGA_control(board.get_UART(Domain::FPGA_interface_UART))  {
        }

        void initialize() {
            the_FPGA_control.initialize();
            the_FPGA_receive.initialize();
        }

    protected:
        void v_FPGA_WRITE_data8(Instruction_major &, int data8_2) override;
    };

    void FPGA_interface_provider::v_FPGA_WRITE_data8(Instruction_major &instruction, const int data8_2) {
        if (the_FPGA_control.write(data8_2)) {
            instruction.print_ack();
        } else {
            instruction.print_nack(876);
        }
    }
}
