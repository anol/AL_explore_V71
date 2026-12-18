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
* @file   SamV71_DMA.cppm
* @author AndersEmilOlsen, IDEAS
* @date   18.12.2026
* @brief  
*/

module;

export module Platform.SamV71_DMA;

import Type.Abstract_DMA;

export namespace SamV71 {
    class SamV71_DMA : public Abstract::Abstract_DMA {
    public:
        SamV71_DMA() = default;

        void initialize() override {
        }


    };
} // SamV71
