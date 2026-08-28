#include "boardUI.hpp"

#include "raylib.h"

#include <bit>
#include <cstdint>


UI::UI(int s_width, int s_height, int b_width, int b_height, const char* name)
{
    screenHeight = s_height;
    screenWidth = s_width;
    board_height = b_height;
    board_width = b_width;
    name = name;

    square_size = board_width / col;
    offsetX = (screenWidth - board_width) / 2;
    offsetY = (screenHeight - board_height) / 2;
}

void UI::openWindow()
{
    InitWindow(screenWidth, screenHeight, "OpenChess");
    // SetTargetFPS(30);
}

void UI::closeWindow()
{
    UnloadTexture(white_pawn_texture);
    UnloadTexture(white_rook_texture);
    UnloadTexture(white_knight_texture);
    UnloadTexture(white_bishop_texture);
    UnloadTexture(white_queen_texture);
    UnloadTexture(white_king_texture);

    UnloadTexture(black_pawn_texture);
    UnloadTexture(black_rook_texture);
    UnloadTexture(black_knight_texture);
    UnloadTexture(black_bishop_texture);
    UnloadTexture(black_queen_texture);
    UnloadTexture(black_king_texture);
    CloseWindow();
}

void UI::drawBoard(Board* board, bool is_player_black)
{
    BeginDrawing();
    ClearBackground(bg_color);
    DrawFPS(10, 10);
    // Draw chessboard
    drawChessBoard();
    // draw all the bitboards, total 12 bitboards
    // black peices
    renderPieces(board->get_bitboard(), is_player_black);
    EndDrawing();
}

void UI::loadTexture()
{
    white_pawn_texture = LoadTexture("../assets/pieces-basic-png/white-pawn.png");
    white_rook_texture = LoadTexture("../assets/pieces-basic-png/white-rook.png");
    white_knight_texture = LoadTexture("../assets/pieces-basic-png/white-knight.png");
    white_bishop_texture = LoadTexture("../assets/pieces-basic-png/white-bishop.png");
    white_queen_texture = LoadTexture("../assets/pieces-basic-png/white-queen.png");
    white_king_texture = LoadTexture("../assets/pieces-basic-png/white-king.png");

    black_pawn_texture = LoadTexture("../assets/pieces-basic-png/black-pawn.png");
    black_rook_texture = LoadTexture("../assets/pieces-basic-png/black-rook.png");
    black_knight_texture = LoadTexture("../assets/pieces-basic-png/black-knight.png");
    black_bishop_texture = LoadTexture("../assets/pieces-basic-png/black-bishop.png");
    black_queen_texture = LoadTexture("../assets/pieces-basic-png/black-queen.png");
    black_king_texture = LoadTexture("../assets/pieces-basic-png/black-king.png");
}

void UI::renderPieces(BitBoard bitboard, bool is_player_black)
{
    uint64_t white_pawns = bitboard.white_pawns;
    uint64_t white_rooks = bitboard.white_rooks;
    uint64_t white_knights = bitboard.white_knights;
    uint64_t white_bishops = bitboard.white_bishops;
    uint64_t white_queen = bitboard.white_queen;
    uint64_t white_king = bitboard.white_king;

    uint64_t black_pawns = bitboard.black_pawns;
    uint64_t black_rooks = bitboard.black_rooks;
    uint64_t black_knights = bitboard.black_knights;
    uint64_t black_bishops = bitboard.black_bishops;
    uint64_t black_queen = bitboard.black_queen;
    uint64_t black_king = bitboard.black_king;

    // rendering white peices
    while (white_pawns)
    {
        int i = std::countr_zero(white_pawns);
        render_piece_texture(i, white_pawn_texture, is_player_black);
        white_pawns &= white_pawns - 1;
    }
    while (white_rooks)
    {
        int i = std::countr_zero(white_rooks);
        render_piece_texture(i, white_rook_texture, is_player_black);
        white_rooks &= white_rooks - 1;
    }
    while (white_knights)
    {
        int i = std::countr_zero(white_knights);
        render_piece_texture(i, white_knight_texture, is_player_black);
        white_knights &= white_knights - 1;
    }
    while (white_bishops)
    {
        int i = std::countr_zero(white_bishops);
        render_piece_texture(i, white_bishop_texture, is_player_black);
        white_bishops &= white_bishops - 1;
    }
    while (white_queen)
    {
        int i = std::countr_zero(white_queen);
        render_piece_texture(i, white_queen_texture, is_player_black);
        white_queen &= white_queen - 1;
    }
    while (white_king)
    {
        int i = std::countr_zero(white_king);
        render_piece_texture(i, white_king_texture, is_player_black);
        white_king &= white_king - 1;
    }

    // rendering black peices
    while (black_pawns)
    {
        int i = std::countr_zero(black_pawns);
        render_piece_texture(i, black_pawn_texture, is_player_black);
        black_pawns &= black_pawns - 1;
    }
    while (black_rooks)
    {
        int i = std::countr_zero(black_rooks);
        render_piece_texture(i, black_rook_texture, is_player_black);
        black_rooks &= black_rooks - 1;
    }
    while (black_knights)
    {
        int i = std::countr_zero(black_knights);
        render_piece_texture(i, black_knight_texture, is_player_black);
        black_knights &= black_knights - 1;
    }
    while (black_bishops)
    {
        int i = std::countr_zero(black_bishops);
        render_piece_texture(i, black_bishop_texture, is_player_black);
        black_bishops &= black_bishops - 1;
    }
    while (black_queen)
    {
        int i = std::countr_zero(black_queen);
        render_piece_texture(i, black_queen_texture, is_player_black);
        black_queen &= black_queen - 1;
    }
    while (black_king)
    {
        int i = std::countr_zero(black_king);
        render_piece_texture(i, black_king_texture, is_player_black);
        black_king &= black_king - 1;
    }
}

void UI::drawChessBoard()
{
    for (int y = 0; y < row; y++)
    {
        for (int x = 0; x < col; x++)
        {
            // Alternate colors: (x+y) even → WHITE, odd → Gray
            Color color = ((x + y) % 2 == 0) ? WHITE : GRAY;
            DrawRectangle(offsetX + x * square_size,
                          offsetY + y * square_size,
                          square_size,
                          square_size,
                          color);
        }
    }
}

void UI::render_piece_texture(int i, Texture2D texture, bool is_player_black)
{
    int x = i % 8;
    int y = i / 8;
    if (!is_player_black)
    {
        y = 7 - y;
    }
    int posX = offsetX + (x * square_size);
    int posY = offsetY + (y * square_size);

    DrawTextureEx(texture, {float(posX), float(posY)}, 0, 0.7, WHITE);
}