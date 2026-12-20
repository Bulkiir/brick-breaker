// render.h
#ifndef RENDER_H
#define RENDER_H
#include <SDL2/SDL.h>
#include <SDL2/SDL_ttf.h>
#include "game.h"

#define FONT "assets/font.ttf"
void render_game(SDL_Renderer *renderer, Paddle *paddle, Brick bricks[ROWS][COLUMNS], Ball *ball, int lives);
#endif
