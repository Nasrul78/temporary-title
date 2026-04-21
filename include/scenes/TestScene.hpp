#pragma once
#include "core/Scene.hpp"

class TestScene : public Scene {
  public:
    void handleEvent(SDL_Event& e) override;
    void update(float dt) override;
    void render(SDL_Renderer* renderer) override;

    void onEnter() override;
};
