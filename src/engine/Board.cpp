#include "Board.hpp"

Board::Board()
{
    // black start positions rank 7 & 8
    bitboard.black_pawns = 0x00FF000000000000ULL;
    bitboard.black_rooks = 0x8100000000000000ULL;
    bitboard.black_knights = 0x4200000000000000ULL;
    bitboard.black_bishops = 0x2400000000000000ULL;
    bitboard.black_queen = 0x1000000000000000ULL;
    bitboard.black_king = 0x0800000000000000ULL;

    // white start positions rank 1 & 2
    bitboard.white_pawns = 0x000000000000FF00ULL;
    bitboard.white_rooks = 0x00000000000081ULL;
    bitboard.white_knights = 0x00000000000042ULL;
    bitboard.white_bishops = 0x00000000000024ULL;
    bitboard.white_queen = 0x00000000000010ULL;
    bitboard.white_king = 0x00000000000008ULL;
}

BitBoard* Board::get_bitboard()
{
    return &bitboard;
}