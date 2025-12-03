#pragma once
#include "types.hpp"

namespace Chess {
    struct Move {
        int from;
        int to;


    };

    bool isPromotion(const Move &m);
}