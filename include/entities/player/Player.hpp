#pragma once
#include "entities/base/Character.hpp"
#include <SDL3/SDL.h>

class Player : public Character {
  public:
    Player(float startX, float startY);

    void update(float dt) override;
    void render(SDL_Renderer* renderer, const Camera& camera) override;

    void setVelocity(float vx, float vy);

    int getLevel() const { return mLevel; }
    int getXP() const { return mXP; }
    void gainXP(int amount);

  private:
    float mVX = 0.0f;
    float mVY = 0.0f;
    int mLevel = 1;
    int mXP = 0;
    int mXPToNext = 100;
};
