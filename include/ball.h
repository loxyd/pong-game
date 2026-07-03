#ifndef BALL_H
#define BALL_H

class Ball
{
    public:
        float pos_x;
        float pos_y;
        int radius;
        int speed_x;
        int speed_y;
        int player_score = 0;
        int cpu_score = 0;

    void Draw();
    void Update();
    void ResetBall();
};

#endif