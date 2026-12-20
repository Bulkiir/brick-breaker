// physics.c
#include "physics.h"

void update_physics(Paddle *paddle, Ball *ball, Brick bricks[ROWS][COLUMNS]) {
    // Update paddle position
    if (!((paddle->x + paddle->dx) <= (0) || (paddle->x + paddle->width + paddle->dx) >= (800))) {
    	paddle->x += paddle->dx;
    }

    // Ball movement
    ball->x += ball->dx;
    ball->y += ball->dy;
    
    // Ball collision with walls
    if (ball->x <= 0 || ball->x + ball->radius * 2 >= 800) {
        ball->dx = -ball->dx;
    }
    if (ball->y <= 0) {
        ball->dy = -ball->dy;
    }
    
    // Ball collision with paddle
    if ((ball->y + ball->radius * 2) >= (paddle->y)) {
		if ((ball->x + ball->radius * 2) >= (paddle->x) &&
	    	(ball->x) <= (paddle->x + paddle->width) ) {
        	ball->dy = -abs(ball->dy);
		}
	}
    
    // Ball collision with bricks
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLUMNS; j++) {
            if (bricks[i][j].is_active) {
                if (ball->x + ball->radius * 2 >= bricks[i][j].x &&
                    ball->x <= bricks[i][j].x + bricks[i][j].width &&
                    ball->y + ball->radius * 2 >= bricks[i][j].y &&
                    ball->y <= bricks[i][j].y + bricks[i][j].height) {
                    bricks[i][j].is_active = 0;
                    ball->dy = -ball->dy;
                }
            }
        }
    }
}
