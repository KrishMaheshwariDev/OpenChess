#include "UI/boardUI.hpp"
#include "engine/Board.hpp"
#include "raylib.h"

int main()
{
    UI game(1200, 900, 700, 700, "OpenChess");
    Board board;
    bool is_player_black = true;

    game.openWindow();
    game.loadTexture();
    while (!WindowShouldClose())
    {
        game.drawBoard(board, is_player_black);
    }
    game.closeWindow();
    return 0;
}