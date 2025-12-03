#pragma once

namespace Chess {
    enum class Piece {
        None = 0,
        WhitePawn, WhiteKnight, WhiteBishop, WhiteRook, WhiteQueen, WhiteKing,
        BlackPawn, BlackKnight, BlackBishop, BlackRook, BlackQueen, BlackKing
    };

    enum class Color {white, black};
}