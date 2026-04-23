#pragma once
#include <SDL3/SDL.h>
#include <memory>
#include <vector>

#include "core/InputManager.hpp"
#include "core/Scene.hpp"
#include "entities/enemies/Enemy.hpp"
#include "entities/player/Player.hpp"
#include "entities/player/PlayerController.hpp"
#include "world/Camera.hpp"

class TestScene : public Scene {
  public:
    TestScene(InputManager* input, float screenW, float screenH);
    // TODO: Use AssetManager using real character
    // TestScene(AssetManager* assets, InputManager* input);

    void handleEvent(SDL_Event& e) override;
    void update(float dt) override;
    void render(SDL_Renderer* renderer) override;
    void onEnter() override;

  private:
    float mScreenW = 800.0f;
    float mScreenH = 600.0f;
    void renderGrid(SDL_Renderer* renderer);

    InputManager* mInput = nullptr;
    Player mPlayer{384.0f, 272.0f};
    PlayerController mController{&mPlayer, nullptr};
    Camera mCamera{800.0f, 600.0f};
    // TODO: Use real character sprite instead of placeholder red box
    // AssetManager* mAssets = nullptr;
    // SDL_Texture* mTexture = nullptr;

    std::vector<std::unique_ptr<Enemy>> mEnemies;
};
