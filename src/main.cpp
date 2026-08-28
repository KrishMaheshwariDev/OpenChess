#include "UI/boardUI.hpp"
#include "engine/Board.hpp"
#include "raylib.h"

int main()
{
    UI window(1200, 900, 700, 700, "OpenChess");
    Board board;
    bool is_player_black = false;

    window.openWindow();
    window.loadTexture();
    while (!WindowShouldClose())
    {
        window.drawBoard(&board, is_player_black);
    }
    window.closeWindow();
    return 0;
}