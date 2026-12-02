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
* @file   Abstract_unit_test.h
* @author AndersEmilOlsen, IDEAS
* @date   02.12.2026
* @brief  
*/

#pragma once

#define ASSERT_TRUE(TEST) assert_true(TEST, #TEST)
#define ASSERT_EQ(ARG1, ARG2) assert_eq(ARG1, ARG2, #ARG1 " != " #ARG2)

