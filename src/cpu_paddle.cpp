#include "raylib.h"
#include "cpu_paddle.h"

void CPU_Paddle::Draw()
{
    DrawRectangle(pos_x, pos_y, width, height, RED);  
};

void CPU_Paddle::Update(int ball_y)
{
    if (pos_y + height/2 <= ball_y) pos_y += speed;
    if (pos_y + height/2 >= ball_y) pos_y -= speed;
};

void CPU_Paddle::CheckCollision()
{
    if (pos_y + height >= GetScreenHeight())
    {
        pos_y = GetScreenHeight() - height;
    }
    if (pos_y <= 0)
    {
        pos_y = 0;
    }
}