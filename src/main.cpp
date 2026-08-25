#include <raylib.h>

int main()
{
    InitWindow(800, 600, "OpenChess");

    while (!WindowShouldClose())
    {
        BeginDrawing();

        ClearBackground(RAYWHITE);

        EndDrawing();
    }

    CloseWindow();

    return 0;
}