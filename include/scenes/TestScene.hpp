#pragma once
#include <SDL3/SDL.h>

#include "components/Animator.hpp"
#include "components/Sprite.hpp"
#include "core/AssetManager.hpp"
#include "core/Scene.hpp"

class TestScene : public Scene {
  public:
    explicit TestScene(AssetManager* assets);

    void handleEvent(SDL_Event& e) override;
    void update(float dt) override;
    void render(SDL_Renderer* renderer) override;
    void onEnter() override;

  private:
    AssetManager* mAssets = nullptr;
    Sprite mSprite;
    Animator mAnimator;
};
