#pragma once
#include <SDL3/SDL.h>

struct Sprite {
    SDL_Texture* texture = nullptr;
    SDL_FRect src = {0, 0, 0, 0};
    SDL_FRect dst = {0, 0, 0, 0};
    float scale = 1.0f;
};
