#ifndef PADDLE_H
#define PADDLE_H

class Paddle
{
    public:
        float pos_x;
        float pos_y;
        float width;
        float height;
        int speed;
    
    void Draw();
    void Update();
    void CheckCollision();
};


#endif