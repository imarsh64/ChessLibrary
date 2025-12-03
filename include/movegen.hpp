#pragma once
#include "board.hpp"
#include "move.hpp"
#include <vector>

using namespace std;

namespace Chess {
    vector<Move> legalMovesForPiece(const Board &b, int square);

    void generatePawnMoves(const Board &b, int square, vector<Move> &out);
    //TODO: generate moves functions for all piece types
}