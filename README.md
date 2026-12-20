# Brick Breaker

A classic brick breaker arcade game written in C with SDL2, built as a modular 2D game (Sep to Dec 2024).

## Features

- 800 × 600 window running at about 60 fps
- 5 × 10 wall of bricks, a keyboard-controlled paddle and a bouncing ball
- Wall, paddle and brick collision with reflection
- Three lives, shown on screen with SDL_ttf

## Project structure

```
inc/   headers (game, input, physics, render)
src/   main.c, game.c, input.c, physics.c, render.c
assets/font.ttf   any TrueType font (not included)
```

Each module has one job: `input` reads the keyboard, `physics` moves the paddle and ball and handles collisions, `render` draws the frame, and `game` runs the main loop and tracks lives.

## Build and run

Needs `gcc`, `make` and the SDL2 development libraries (SDL2, SDL2_image, SDL2_mixer, SDL2_ttf).

On Ubuntu or Debian:

```
sudo apt install build-essential libsdl2-dev libsdl2-image-dev libsdl2-mixer-dev libsdl2-ttf-dev
```

Put any `.ttf` font at `assets/font.ttf`, then:

```
make run
```

## Controls

- Left and right arrow keys move the paddle
- Close the window to quit
