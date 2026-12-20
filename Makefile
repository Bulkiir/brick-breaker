# Compiler and Flags
CC = gcc
CFLAGS = -Wall -Wextra -g -Iinc
LDFLAGS = -lSDL2 -lSDL2_image -lSDL2_mixer -lSDL2_ttf

# File Locations
SRC = src/main.c src/game.c src/render.c src/input.c src/physics.c
OBJ = $(SRC:.c=.o)
BIN = bin/brick_breaker

# Build Rules
all: $(BIN)

$(BIN): $(OBJ)
	mkdir -p bin
	$(CC) $(OBJ) -o $(BIN) $(LDFLAGS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

# Cleanup
clean:
	rm -rf src/*.o bin/*

# Run Game
run: all
	./$(BIN)