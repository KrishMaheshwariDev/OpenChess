#pragma once

#include <cstdint>

struct BitBoard
{
    uint64_t white_pawns;
    uint64_t white_rooks;
    uint64_t white_knights;
    uint64_t white_bishops;
    uint64_t white_queen;
    uint64_t white_king;

    uint64_t black_pawns;
    uint64_t black_rooks;
    uint64_t black_knights;
    uint64_t black_bishops;
    uint64_t black_queen;
    uint64_t black_king;
};

class Board
{
    BitBoard bitboard;

public:
    Board();
    ~Board() = default;

    BitBoard* get_bitboard();
};