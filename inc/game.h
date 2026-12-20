// game.h
#ifndef GAME_H
#define GAME_H
#include <SDL2/SDL.h>

typedef struct {
    int x, y, width, height;
    int dx;
} Paddle;

#define ROWS 5
#define COLUMNS 10
#define BRICK_WIDTH 70
#define BRICK_HEIGHT 20
extern int lives;

typedef struct {
    int x, y, width, height;
    int is_active;
} Brick;

typedef struct {
    int x, y, radius;
    int dx, dy;
} Ball;

extern Paddle paddle;
extern Brick bricks[ROWS][COLUMNS];
extern Ball ball;

void start_game(SDL_Renderer *renderer);
void init_bricks();
void reset_ball();
#endif
