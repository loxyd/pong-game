#include "raylib.h"
#include "paddle.h"

void Paddle::Draw()
{
    DrawRectangle(pos_x,pos_y,width,height,RED);
};

void Paddle::Update()
{
    if (IsKeyDown(KEY_UP))
    {
        pos_y -= speed;
    }
    if (IsKeyDown(KEY_DOWN))
    {
        pos_y += speed;
    }
};

void Paddle::CheckCollision()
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

