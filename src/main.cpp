#include <raylib.h>
#include "game.h"

const int SCREEN_WIDTH = 700;
const int SCREEN_HEIGHT = 620;

double lastUpdateTime = 0;

bool EventTriggered(double interval)
{
    double currentTime = GetTime();
    if(currentTime - lastUpdateTime >= interval)
    {
        lastUpdateTime = currentTime;
        return true;
    }
    return false;
}

int main()
{
    Color darkBlue = {52, 89, 149, 255};
    InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "tetris-clone");
    SetTargetFPS(60);
    
    Game game = Game();
    
    while(WindowShouldClose() == false)
    {
        game.HandleInput();
        if(EventTriggered(0.13))
        {
            game.MoveBlockDown();
        }
        BeginDrawing();
        ClearBackground(darkBlue);
        game.Draw();
        EndDrawing();
    }
    
    CloseWindow();
}