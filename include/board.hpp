#pragma once
#include "types.hpp"

namespace Chess {
    class Board {
        public:
        Piece squares[8][8];
        Color sideToMove;

        Board();
    };
}