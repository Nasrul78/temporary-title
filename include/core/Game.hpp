#pragma once
#include <SDL3/SDL.h>

#include "core/AssetManager.hpp"
#include "core/SceneManager.hpp"

class Game {
  public:
    Game();
    ~Game();

    void run();

    AssetManager& getAssets() { return mAssetManager; }

  private:
    void handleEvents();
    void update(float dt);
    void render();

    SDL_Window* mWindow = nullptr;
    SDL_Renderer* mRenderer = nullptr;
    bool mRunning = false;
    SceneManager mSceneManager;
    AssetManager mAssetManager{nullptr};
};
