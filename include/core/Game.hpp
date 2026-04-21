#pragma once
#include <SDL3/SDL.h>

class Game {
  public:
    Game();
    ~Game();

    void run();

  private:
    void handleEvents();
    void update(float dt);
    void render();

    SDL_Window* mWindow = nullptr;
    SDL_Renderer* mRenderer = nullptr;
    bool mRunning = false;
};