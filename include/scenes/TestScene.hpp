#pragma once
#include <SDL3/SDL.h>

#include "core/InputManager.hpp"
#include "core/Scene.hpp"

class TestScene : public Scene {
  public:
    TestScene(InputManager* input);
    // TODO: Use AssetManager using real character
    // TestScene(AssetManager* assets, InputManager* input);

    void handleEvent(SDL_Event& e) override;
    void update(float dt) override;
    void render(SDL_Renderer* renderer) override;
    void onEnter() override;

  private:
    InputManager* mInput = nullptr;
    // TODO: Use real character sprite instead of placeholder red box
    // AssetManager* mAssets = nullptr;
    // SDL_Texture* mTexture = nullptr;

    float mX = 100.0f;
    float mY = 100.0f;
    float mSpeed = 200.0f;
};
