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
    SDL_Window* window = SDL_CreateWindow("Chip8 Emulator - Yanay", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, WIDTH, HEIGHT, SDL_WINDOW_SHOWN);
    if(!window)
    {
        printf("Couldn't create the window!\nErro: %s\n", SDL_GetError());
        SDL_Quit();
        return EXIT_FAILURE;
    }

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