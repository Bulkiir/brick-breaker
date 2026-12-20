// input.c
#include "input.h"
#include <SDL2/SDL.h>

void handle_input(int *running, Paddle *paddle) {
    SDL_Event event;
    while (SDL_PollEvent(&event)) {
        if (event.type == SDL_QUIT) {
            *running = 0;
        } else if (event.type == SDL_KEYDOWN) {
            if (event.key.keysym.sym == SDLK_LEFT) {
                paddle->dx = -5;
            } else if (event.key.keysym.sym == SDLK_RIGHT) {
                paddle->dx = 5;
            }
        } else if (event.type == SDL_KEYUP) {
            if (event.key.keysym.sym == SDLK_LEFT || event.key.keysym.sym == SDLK_RIGHT) {
                paddle->dx = 0;
            }
        }
    }
}