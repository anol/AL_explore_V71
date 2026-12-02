//
// Created by aeols on 2026-12-01.
//

module;
#include <cstdint>

export module Utility.Linear_interpolation;

namespace Utility {
    export class Linear_interpolation {
        float the_x1{1.0};
        float the_y1{1.0};
        float the_x2{2.0};
        float the_y2{2.0};
        float the_factor_x{};
        float the_factor_y{};

    public:
        bool set_x(const int32_t x1, const int32_t x2) {
            the_x1 = static_cast<float>(x1);
            the_x2 = static_cast<float>(x2);
            return solve();
        }

        bool set_y(const int32_t y1, const int32_t y2) {
            the_y1 = static_cast<float>(y1);
            the_y2 = static_cast<float>(y2);
            return solve();
        }

        [[nodiscard]] int32_t evaluate_y_at_x(const int32_t x) const {
            const auto float_x = static_cast<float>(x);
            const auto offset = the_factor_x * (float_x - the_x1);
            return static_cast<int32_t>(the_y1 + offset);
        }

        [[nodiscard]] int32_t evaluate_x_at_y(const int32_t y) const {
            const auto float_y = static_cast<float>(y);
            const auto offset = the_factor_y * (float_y - the_y1);
            return static_cast<int32_t>(the_x1 + offset);
        }

        void get_x(int32_t &x1, int32_t &x2) const {
            x1 = static_cast<int32_t>(the_x1);
            x2 = static_cast<int32_t>(the_x2);
        }

        void get_y(int32_t &y1, int32_t &y2) const {
            y1 = static_cast<int32_t>(the_y1);
            y2 = static_cast<int32_t>(the_y2);
        }

    private:
        bool solve() {
            const auto offset_x = the_x2 - the_x1;
            const auto offset_y = the_y2 - the_y1;
            if (offset_x != 0.0 && offset_y != 0.0) {
                the_factor_x = offset_y / offset_x;
                the_factor_y = offset_x / offset_y;
                return true;
            }
            return false;
        }
    };
}
