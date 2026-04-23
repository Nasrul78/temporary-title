#pragma once
#include <SDL3/SDL.h>

class Camera;

class Actor {
  public:
    virtual ~Actor() = default;

    virtual void update(float dt) = 0;
    virtual void render(SDL_Renderer* renderer, const Camera& camera) = 0;

    float x = 0.0f;
    float y = 0.0f;
    float w = 32.0f;
    float h = 64.0f;
};
