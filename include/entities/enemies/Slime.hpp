#pragma once
#include "entities/enemies/Enemy.hpp"

class Slime : public Enemy {
  public:
    Slime(float startX, float startY, SDL_Texture* texture);

    void update(float dt) override;

  private:
    float mHopTimer = 0.0f;
    float mHopInterval = 0.8f;
    bool mHopping = false;
};
