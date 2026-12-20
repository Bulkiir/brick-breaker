// game.c
#include "game.h"
#include "render.h"
#include "input.h"
#include "physics.h"

Paddle paddle = {350, 590, 100, 10, 0};
Brick bricks[ROWS][COLUMNS];
Ball ball;
int lives = 3;
int score = 0;
int last_multiball_score = 0;


void init_bricks() {
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLUMNS; j++) {
            bricks[i][j].x = j * (BRICK_WIDTH + 10) + 5;
            bricks[i][j].y = i * (BRICK_HEIGHT + 10) + 50;
            bricks[i][j].width = BRICK_WIDTH;
            bricks[i][j].height = BRICK_HEIGHT;
            bricks[i][j].is_active = 1;
        }
    }
}

void reset_ball() {
    ball.x = 400;
    ball.y = 300;
    ball.radius = 8;
    ball.dx = 3;
    ball.dy = -3;
}

void start_game(SDL_Renderer *renderer) {
    int running = 1;
    init_bricks();
    reset_ball();
    printf("Lives = %d\n", lives);
    
    while (running) {
    	if ((ball.y + ball.radius * 2) > (600)) {
    		lives -= 1;
    	    printf("Lives = %d\n", lives);
    			if (lives == 0) {
    				printf("GAME OVER!\n");
    				return;
    			}
    		reset_ball();
    	}
        handle_input(&running, &paddle);
        update_physics(&paddle, &ball, bricks);
        render_game(renderer, &paddle, bricks, &ball, lives);
        SDL_Delay(16);  // ~60 FPS
    }
}
