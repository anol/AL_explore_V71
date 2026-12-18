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
* @file   SamV71_DMA-Channel.cppm
* @author AndersEmilOlsen, IDEAS
* @date   18.12.2026
* @brief  
*/
module;
#include <cstdint>

#include "samv71q21b.h"

export module Platform.SamV71_DMA:Channel;

namespace SamV71 {
    class SamV71_DMA_channel {
        enum { Number_of_buffers = 2, Buffer_size8 = 32, Number_of_Channels = 24 };

        const uint8_t the_channel_number;
        const uint8_t the_peripheral_id;
        const bool the_direction_to_memory;
        uint32_t the_register_address;
        uint8_t the_buffer[Number_of_buffers][Buffer_size8]{};

    public:
        SamV71_DMA_channel(uint8_t channel_number, uint8_t peripheral_id, uint32_t register_address, bool direction_to_memory);

        void initialize();

    private:
        [[nodiscard]] bool set_linked_list(uint32_t descriptor_address) const;
    };

    SamV71_DMA_channel::SamV71_DMA_channel(const uint8_t channel_number, const uint8_t peripheral_id,
                                           const uint32_t register_address, const bool direction_to_memory)
        : the_channel_number(channel_number < Number_of_Channels ? channel_number : 0),
          the_peripheral_id(peripheral_id), the_direction_to_memory(direction_to_memory), the_register_address(register_address) {
    }

    void SamV71_DMA_channel::initialize() {
    }

    bool SamV71_DMA_channel::set_linked_list(uint32_t descriptor_address) const {
        enum : uint32_t {
            Channel_Next_Descriptor_Control_Register = XDMAC_CNDC_NDE(1) | XDMAC_CNDC_NDSUP(1) | XDMAC_CNDC_NDDUP(1) | XDMAC_CNDC_NDVIEW(1),
        };
        const auto global_status = XDMAC_REGS->XDMAC_GS;
        const auto channel_mask = XDMAC_GS_ST0_Msk << static_cast<uint32_t>(the_channel_number);
        bool success{(global_status & channel_mask) == 0};
        if (success) {
            /* Clear channel level status before adding transfer parameters */
            XDMAC_REGS->XDMAC_CHID[the_channel_number].XDMAC_CIS;
            /* First descriptor control set */
            XDMAC_REGS->XDMAC_CHID[the_channel_number].XDMAC_CNDC = Channel_Next_Descriptor_Control_Register;
            /* First descriptor address set */
            XDMAC_REGS->XDMAC_CHID[the_channel_number].XDMAC_CNDA = ((descriptor_address & XDMAC_CNDA_NDA_Msk) | XDMAC_CNDA_NDAIF_Msk);
            /* Enable end of linked list interrupt source */
            XDMAC_REGS->XDMAC_CHID[the_channel_number].XDMAC_CIE = XDMAC_CIE_LIE_Msk;
            /* Enable the channel */
            XDMAC_REGS->XDMAC_GE = (XDMAC_GE_EN0_Msk << (uint32_t) the_channel_number);
        }
        return success;
    }
}
