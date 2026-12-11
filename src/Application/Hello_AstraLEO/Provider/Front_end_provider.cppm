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
* @file   Front_end_provider.cppm
* @author AndersEmilOlsen, IDEAS
* @date   11.12.2026
* @brief  
*/

module;

export module Application.Front_end_provider;
import Domain.Keyword_lookup;
import Application.AstraLEO_provider_indication;
import Application.Front_end_control_task;
import Type.Abstract_board;
import Domain.AstraLEO_domain;

using namespace Domain_interface;
using namespace AstraLEO_interface;

namespace Application {
    export class Front_end_provider : public Abstract_Front_end_provider {
        Abstract::Abstract_board &use_board;
        Front_end_control_task the_front_end_control;

    public:
        explicit Front_end_provider(Abstract::Abstract_board &board)
            : use_board(board), the_front_end_control(board.get_UART(Domain::Frontend_UART)) {
        }

        void initialize() {
            the_front_end_control.initialize();
        }

    protected:
        void v_FPGA_WRITE_data8(Instruction_major &, int data8_2) override;
    };

    void Front_end_provider::v_FPGA_WRITE_data8(Instruction_major &instruction, const int data8_2) {
        if (the_front_end_control.write(data8_2)) {
            instruction.print_ack();
        } else {
            instruction.print_nack(876);
        }
    }
}
