#pragma once

#include "../engine/Board.hpp"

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
    Texture2D white_pawn_texture;
    Texture2D white_rook_texture;
    Texture2D white_knight_texture;
    Texture2D white_bishop_texture;
    Texture2D white_queen_texture;
    Texture2D white_king_texture;

    Texture2D black_pawn_texture;
    Texture2D black_rook_texture;
    Texture2D black_knight_texture;
    Texture2D black_bishop_texture;
    Texture2D black_queen_texture;
    Texture2D black_king_texture;

    // fixed values
    const int row = 8;
    const int col = 8;
    const Color bg_color = GREEN;

    // Private Utility
    void render_piece_texture(int i, Texture2D texture, bool is_player_black);

public:
    UI(int s_width, int s_height, int b_width, int b_height, const char* name);

    void openWindow();
    void loadTexture();
    void closeWindow();

    void drawBoard(Board* board, bool is_player_black);
    void renderPieces(BitBoard bitboard, bool is_player_black);
    void drawChessBoard();
};