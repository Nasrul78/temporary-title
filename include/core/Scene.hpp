#pragma once
#include <SDL3/SDL.h>

class Scene {
  public:
    virtual ~Scene() = default;

    virtual void handleEvent(SDL_Event& e) = 0;
    virtual void update(float dt) = 0;
    virtual void render(SDL_Renderer* renderer) = 0;

    virtual void onEnter() {}
    virtual void onExit() {}

    virtual void onSuspend() {}
    virtual void onResume() {}
};
