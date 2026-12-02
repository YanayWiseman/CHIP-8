#include <stdio.h>
#include <stdlib.h>
#include <SDL2/SDL.h>
#include "chip8.h"

int main(void)
{
    if(SDL_Init(SDL_INIT_VIDEO) < 0)
    {
        printf("SDL couldn't init!\n");
        return EXIT_FAILURE;
    }
    
    // Create the window for display
    SDL_Window* window = SDL_CreateWindow("Chip8 Emulator - Yanay", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, WIDTH * SCALE, HEIGHT * SCALE, SDL_WINDOW_SHOWN);
    if(!window)
    {
        printf("Couldn't create the window!\nErro: %s\n", SDL_GetError());
        SDL_Quit();
        return EXIT_FAILURE;
    }

    SDL_Renderer* renderer = SDL_CreateRenderer(window, -1, SDL_RENDERER_ACCELERATED);

    SDL_Texture* texture = SDL_CreateTexture(renderer, SDL_PIXELFORMAT_RGBA8888, SDL_TEXTUREACCESS_STREAMING, WIDTH, HEIGHT);
    Chip8 chip8;
    initChip8(&chip8);
    uint32_t sdlPixels[HEIGHT * WIDTH];

    // Inside your main while(!quit) loop:
    for (int i = 0; i < HEIGHT * WIDTH; i++)
    {
        if (chip8.display[i] == 1)
        {
            sdlPixels[i] = 0xFFFFFFFF; // White (R=255, G=255, B=255, A=255)
        }
        else
        {
            sdlPixels[i] = 0x000000FF; // Black (R=0, G=0, B=0, A=255)
        }
    }

    SDL_UpdateTexture(texture, NULL, sdlPixels, WIDTH * sizeof(uint32_t));
    SDL_RenderClear(renderer);
    SDL_RenderCopy(renderer, texture, NULL, NULL);
    SDL_RenderPresent(renderer);

    SDL_Event e;
    int quit = 0;
    while(!quit)
    {
        while(SDL_PollEvent(&e) != 0)
        {
            if(e.type == SDL_QUIT)
            {
                quit = 1;
            }
        }
        SDL_Delay(DELAY);
    }

    return 0;
}