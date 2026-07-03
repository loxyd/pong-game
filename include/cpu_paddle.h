#ifndef CPU_PADDLE
#define CPU_PADDLE
#include "paddle.h"


class CPU_Paddle
{
    public:
        float pos_x;
        float pos_y;
        float width;
        float height;
        int speed;
    
    void Draw();
    void Update(int ball_y);
    void CheckCollision();
};


#endif