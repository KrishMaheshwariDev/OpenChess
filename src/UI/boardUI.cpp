#pragma once

#include "boardUI.hpp"

#include "raylib.h"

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
    SetTargetFPS(30);
}

void UI::closeWindow()
{
    UnloadTexture(white_pawn);
    UnloadTexture(white_rook);
    UnloadTexture(white_knight);
    UnloadTexture(white_bishop);
    UnloadTexture(white_queen);
    UnloadTexture(white_king);

    UnloadTexture(black_pawn);
    UnloadTexture(black_rook);
    UnloadTexture(black_knight);
    UnloadTexture(black_bishop);
    UnloadTexture(black_queen);
    UnloadTexture(black_king);
    CloseWindow();
}

void UI::drawBoard(Board board, bool is_player_black)
{
    BeginDrawing();
    ClearBackground(bg_color);
    DrawFPS(10, 10);
    // Draw chessboard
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

            // draw all the bitboards, total 12 bitboards
            // black peices
            renderPieces(board.get_bitboard().black_pawns, black_pawn, is_player_black);
            renderPieces(board.get_bitboard().black_rooks, black_rook, is_player_black);
            renderPieces(board.get_bitboard().black_knights, black_knight, is_player_black);
            renderPieces(board.get_bitboard().black_bishops, black_bishop, is_player_black);
            renderPieces(board.get_bitboard().black_queen, black_queen, is_player_black);
            renderPieces(board.get_bitboard().black_king, black_king, is_player_black);

            renderPieces(board.get_bitboard().white_pawns, white_pawn, is_player_black);
            renderPieces(board.get_bitboard().white_rooks, white_rook, is_player_black);
            renderPieces(board.get_bitboard().white_knights, white_knight, is_player_black);
            renderPieces(board.get_bitboard().white_bishops, white_bishop, is_player_black);
            renderPieces(board.get_bitboard().white_queen, white_queen, is_player_black);
            renderPieces(board.get_bitboard().white_king, white_king, is_player_black);
        }
    }
    EndDrawing();
}

void UI::loadTexture()
{
    white_pawn = LoadTexture("../assets/pieces-basic-png/white-pawn.png");
    white_rook = LoadTexture("../assets/pieces-basic-png/white-rook.png");
    white_knight = LoadTexture("../assets/pieces-basic-png/white-knight.png");
    white_bishop = LoadTexture("../assets/pieces-basic-png/white-bishop.png");
    white_queen = LoadTexture("../assets/pieces-basic-png/white-queen.png");
    white_king = LoadTexture("../assets/pieces-basic-png/white-king.png");

    black_pawn = LoadTexture("../assets/pieces-basic-png/black-pawn.png");
    black_rook = LoadTexture("../assets/pieces-basic-png/black-rook.png");
    black_knight = LoadTexture("../assets/pieces-basic-png/black-knight.png");
    black_bishop = LoadTexture("../assets/pieces-basic-png/black-bishop.png");
    black_queen = LoadTexture("../assets/pieces-basic-png/black-queen.png");
    black_king = LoadTexture("../assets/pieces-basic-png/black-king.png");
}

void UI::renderPieces(uint64_t bitboard, Texture2D texture, bool is_player_black)
{
    for (int i = 0; i < 64; i++)
    {
        if ((bitboard >> i) & 1ULL)
        {
            int x = i % 8;
            int y = i / 8;
            if (!is_player_black)
            {
                y = 7 - y;
            }
            int posX = offsetX + (x * square_size);
            int posY = offsetY + (y * square_size);

            DrawTextureEx(texture, {(float)posX, (float)posY}, 0.0, 0.7, WHITE);
        }
    }
}