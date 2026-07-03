#include "raylib.h"
#include "ball.h"
#include "paddle.h"
#include "cpu_paddle.h"

int width = 1200;
int height = 700;

Color black = {0,0,0};

int main()
{
    InitWindow(width,height,"Hello world");
    SetTargetFPS(60);
    
    Ball ball;
    Paddle player;
    CPU_Paddle cpu;

    ball.pos_x = width / 2;
    ball.pos_y = height / 2;
    ball.radius = 20;
    ball.speed_x = 6;
    ball.speed_y = 6;

    player.width = 20;
    player.height = 120;
    player.pos_x = width - player.width;
    player.pos_y = (height / 2) - (player.height / 2);
    player.speed = 5;

    cpu.width = 20;
    cpu.height = 120;
    cpu.pos_x = 0;
    cpu.pos_y = (height / 2) - (player.height / 2);
    cpu.speed = 5;

    while (!WindowShouldClose())
    {
        ClearBackground(black);
        ball.Update();

        player.Update();
        player.CheckCollision();

        cpu.Update(ball.pos_y);
        cpu.CheckCollision();

        if (CheckCollisionCircleRec(Vector2{ball.pos_x, ball.pos_y}, ball.radius, Rectangle{player.pos_x,player.pos_y,player.width,player.height}))
        {
            ball.speed_x *= -1;
        }
        if (CheckCollisionCircleRec(Vector2{ball.pos_x, ball.pos_y}, ball.radius, Rectangle{cpu.pos_x,cpu.pos_y,cpu.width,cpu.height}))
        {
            ball.speed_x *= -1;
        }

        BeginDrawing();

        ball.Draw();
        DrawLine((width / 2), 0, (width / 2), height, WHITE);
        DrawCircle(width / 2, height / 2, 10, WHITE);
        player.Draw();
        cpu.Draw();

        DrawText(TextFormat("GOAL: %i", ball.player_score), width/2 + width/9, 50, 30, WHITE);
        DrawText(TextFormat("GOAL: %i", ball.cpu_score), width/2 - width/5, 50, 30, WHITE);

        EndDrawing();
    }

    CloseWindow();
}