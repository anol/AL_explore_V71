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
* @file   Abstract_unit_test.cppm
* @author AndersEmilOlsen, IDEAS
* @date   02.12.2026
* @brief  
*/

module;
#include <cstdint>
#include <cstdio>

export module Type.Abstract_unit_test;

namespace ansi {
    inline constexpr char red[] = "\033[31m";
    inline constexpr char green[] = "\033[32m";
    inline constexpr char reset[] = "\033[0m";
}

namespace Abstract {
    export class Abstract_unit_test {
        const char *the_name;
        bool the_failure{};

    public:
        explicit Abstract_unit_test(const char *name) : the_name(name) {
        }

        virtual ~Abstract_unit_test();

        virtual void initialize() {
        };

        virtual bool test() = 0;

        [[nodiscard]] bool result() const { return the_failure; }

        void assert_true(bool condition, const char *message);

        void assert_false(bool condition, const char *message);

        void assert_eq(int arg1, int arg2, const char *message);
    };

    Abstract_unit_test::~Abstract_unit_test() {
        printf("%s ", the_name);
        if (the_failure) {
            printf("%sFailed%s\n", ansi::red, ansi::reset);
        } else {
            printf("%sPassed%s\n", ansi::green, ansi::reset);
        }
    }

    void Abstract_unit_test::assert_true(bool condition, const char *message) {
        if (!condition) {
            the_failure = true;
            printf("<> %s <>", message);
            printf(" %sFailed%s\n", ansi::red, ansi::reset);
        }
    }

    void Abstract_unit_test::assert_false(bool condition, const char *message) {
        if (condition) {
            the_failure = true;
            printf("<> %s <>", message);
            printf(" %sFailed%s\n", ansi::red, ansi::reset);
        }
    }

    void Abstract_unit_test::assert_eq(const int arg1, const int arg2, const char *message) {
        if (arg1 != arg2) {
            the_failure = true;
            printf("<> %s --> %d != %d <>", message, arg1, arg2);
            printf(" %sFailed%s\n", ansi::red, ansi::reset);
        }
    }
}
