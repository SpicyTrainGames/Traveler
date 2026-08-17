#include "traveler.h"

#include <SDL3/SDL.h>

SDL_Window* gWindow = nullptr;

// ==================================================
TravelerTest GetTestStruct()
{
    if (SDL_Init(SDL_INIT_GAMEPAD) != 0)
    {
        // Want to crash or panic, failure to initialize SDL is fatal
    }

    gWindow = SDL_CreateWindow("Traveler", 1280, 720, SDL_WINDOW_RESIZABLE);
    if (gWindow == nullptr)
    {
        // Want to crash or panic, failure to initialize window is fatal
    }

    return TravelerTest{ };
}