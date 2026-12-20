// render.c
#include "render.h"

void render_game(SDL_Renderer *renderer, Paddle *paddle, Brick bricks[ROWS][COLUMNS], Ball *ball, int lives) {
    SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
    SDL_RenderClear(renderer);
    
    // Draw paddle
    SDL_Rect paddle_rect = {paddle->x, paddle->y, paddle->width, paddle->height};
    SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
    SDL_RenderFillRect(renderer, &paddle_rect);
    
    // Draw bricks
    SDL_SetRenderDrawColor(renderer, 255, 0, 0, 255);
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLUMNS; j++) {
            if (bricks[i][j].is_active) {
                SDL_Rect brick_rect = {bricks[i][j].x, bricks[i][j].y, bricks[i][j].width, bricks[i][j].height};
                SDL_RenderFillRect(renderer, &brick_rect);
            }
        }
    }
    
    // Draw ball
    SDL_SetRenderDrawColor(renderer, 0, 255, 0, 255);
    SDL_Rect ball_rect = {ball->x, ball->y, ball->radius * 2, ball->radius * 2};
    SDL_RenderFillRect(renderer, &ball_rect);
    
    
    //Trying to add text
	TTF_Font* font = TTF_OpenFont(FONT,24 );
	if(FONT == NULL) {
			printf("Failed to load font.\n");
		}
	
	SDL_Color White = {255, 255, 255, 255};
	
	SDL_Surface* surfaceMessage =
    TTF_RenderText_Solid(font, "Lives: ", White); 
    SDL_Surface* surfaceNumLives;
    
    switch(lives) {
    	case 1:
    		surfaceNumLives = TTF_RenderText_Solid(font, "1", White); 
    		break;
    	case 2:
    		surfaceNumLives = TTF_RenderText_Solid(font, "2", White); 
    		break;
    	case 3:
    		surfaceNumLives = TTF_RenderText_Solid(font, "3", White);
    		break;
    	default:
    		surfaceNumLives = TTF_RenderText_Solid(font, " ", White);
    		break;
    }

	//texture
	SDL_Texture* Message = SDL_CreateTextureFromSurface(renderer, surfaceMessage);
	SDL_Texture* numLives = SDL_CreateTextureFromSurface(renderer, surfaceNumLives);
	
	SDL_Rect numLives_rect;
	numLives_rect.x = 110;
	numLives_rect.y = 0;
	numLives_rect.w = 20;
	numLives_rect.h = 50;
	
	SDL_Rect Message_rect; //create a rect
	Message_rect.x = 10;  //controls the rect's x coordinate 
	Message_rect.y = 0; // controls the rect's y coordinte
	Message_rect.w = 100; // controls the width of the rect
	Message_rect.h = 50; // controls the height of the rect
	
	SDL_RenderCopy(renderer, Message, NULL, &Message_rect);
	SDL_RenderCopy(renderer, numLives, NULL, &numLives_rect);
	TTF_CloseFont(font);
    SDL_RenderPresent(renderer);
}
