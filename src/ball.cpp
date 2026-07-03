#include "raylib.h"
#include "ball.h"

int speed_choices[2] = {-1,1};

void Ball::Draw()
{
    DrawCircle(pos_x,pos_y,radius, RED);
}

void Ball::ResetBall()
{
    pos_x = GetScreenWidth()/2;
    pos_y = GetScreenHeight()/2;
    speed_x *= speed_choices[GetRandomValue(0,1)];
    speed_y *= speed_choices[GetRandomValue(0,1)];
}

void Ball::Update()
{
    pos_x += speed_x;
    pos_y += speed_y;
    if (pos_x + radius >= GetScreenWidth() || pos_x <= radius) 
    {
        speed_x *= -1;
    }

    if (pos_x + radius >= GetScreenWidth())
    {
        cpu_score++;
        ResetBall();
    }
    
    if (pos_x <= radius)
    {
        player_score++;
        ResetBall();
    }

    if (pos_y + radius >= GetScreenHeight() || pos_y <= radius) 
    {
        speed_y *= -1;
    }
}