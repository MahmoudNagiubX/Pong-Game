#include <iostream>
#include "raylib.h"

Color Green = { 38, 185, 154, 255 };
Color DarkGreen = { 20, 160, 133, 255 };
Color LightGreen = { 129, 204, 184, 255 };

int PlayerScore = 0;
int CpuScore = 0;
const int screenWidth = 1600;
const int screenHeight = 900;

class Ball
{ 
    public:
    float x, y;
    int speedX, speedY, radius;
    Ball()
    {
        x = screenWidth/2;
        y = screenHeight/2;
        speedX = 8;
        speedY = 8;
        radius = 20;
    }
    void Draw()
    {
        DrawCircle(x, y, radius, WHITE);
    }
    void update()
    {
        x += speedX;
        y += speedY;
        if (x + radius >= GetScreenWidth())
        {
            speedX *= -1;
            PlayerScore++;
            ballReset();
        }
        if(x - radius <= 0)
        {
            speedX *= -1;
            CpuScore++;
            ballReset();
        }
        if (y + radius >= GetScreenHeight() || y - radius <= 0)
        {
            speedY *= -1;
        }
    }
    void ballReset()
    {
        x = GetScreenWidth()/2;
        y = GetScreenHeight()/2;
        int speedchoice[2] = {-1,1};
        speedX *= speedchoice[GetRandomValue(0,1)];
        speedY *= speedchoice[GetRandomValue(0,1)];
    }
};

class Padel
{
    public:
    float x, y;
    float width, height;
    int speed;
    Padel()
    {
        x = 10;
        y = screenHeight/2 - 65;
        width = 25;
        height = 130;
        speed = 9;
    }
    void Draw()
    {
        DrawRectangleRounded(Rectangle{ x, y, width, height }, 0.8, 10, WHITE);
    }
    void update()
    {
        if (IsKeyDown(KEY_UP))
        {
            y -= speed;
        }
        if (IsKeyDown(KEY_DOWN))
        {
            y += speed;
        }
        LimitMovment();
    }
    void LimitMovment()
        {
            if(y < 0)
            {
                y = 0;
            }
            if(y + height > GetScreenHeight())
            {
                y = GetScreenHeight() - height;
            }
        }
};

class CPUpadel: public Padel
{
    public:
    CPUpadel()
    {
        x = screenWidth - 35;
        y = screenHeight/2 - 65;
        width = 25;
        height = 130;
        speed = 7;
    }
    void update(int ball_Y) 
    {
        if (ball_Y < y + height/2)
        {
            y -= speed;
        }
        if (ball_Y > y + height/2)
        {
            y += speed;
        }   
        LimitMovment();
    }
};

int main() 
{
    Ball ball;
    Padel player;
    CPUpadel cpu;

    InitWindow(screenWidth, screenHeight, "Pong Game");
    SetTargetFPS(60);               // Set our game to run at 60 frames-per-second

    while(!WindowShouldClose()) // Detect window close button or ESC key
    {
        BeginDrawing();                                                                                
        ClearBackground(DarkGreen);
        
        ball.update();
        player.update();
        cpu.update(ball.y);

        DrawRectangle(screenWidth/2, 0, screenWidth/2, screenHeight, Green);
        DrawCircle(screenWidth/2, screenHeight/2, 150, LightGreen);
        DrawLine(screenWidth/2, 0, screenWidth/2, screenHeight, WHITE);
        
        if(CheckCollisionCircleRec(Vector2{ball.x,ball.y},20,Rectangle{player.x,player.y,player.width,player.height}))
        {
            ball.speedX *= -1;
        }
        if(CheckCollisionCircleRec(Vector2{ball.x,ball.y},20,Rectangle{cpu.x,cpu.y,cpu.width,cpu.height}))
        {
            ball.speedX *= -1;
        }

        ball.Draw();
        player.Draw();
        cpu.Draw();

        DrawText(TextFormat("Player: %i", PlayerScore), screenWidth/4 -170, 20, 70, WHITE);
        DrawText(TextFormat("CPU: %i", CpuScore), 3 * screenWidth/4 - 110, 20, 70, WHITE);

        EndDrawing();
    }
        CloseWindow(); // Close window and OpenGL context
}