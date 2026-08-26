#pragma once

#include "../engine/Board.hpp"

#include <cstdint>
#include <raylib.h>

class UI
{
private:
    // window values
    int screenWidth;
    int screenHeight;
    int board_width;
    int board_height;
    int square_size;
    int offsetX;
    int offsetY;
    const char* name;

    // chess peices images
    Texture2D white_pawn;
    Texture2D white_rook;
    Texture2D white_knight;
    Texture2D white_bishop;
    Texture2D white_queen;
    Texture2D white_king;

    Texture2D black_pawn;
    Texture2D black_rook;
    Texture2D black_knight;
    Texture2D black_bishop;
    Texture2D black_queen;
    Texture2D black_king;

    // fixed values
    const int row = 8;
    const int col = 8;
    const Color bg_color = GREEN;

public:
    UI(int s_width, int s_height, int b_width, int b_height, const char* name);

    void openWindow();
    void loadTexture();
    void closeWindow();

    void drawBoard(Board board, bool is_player_black);
    void renderPieces(uint64_t bitboard, Texture2D texture, bool is_player_black);
};