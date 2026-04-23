#pragma once
#include <SDL3/SDL.h>

class Camera {
  public:
    Camera(float screenW, float screenH);

    void follow(float targetX, float targetY, float dt);

    float toScreenX(float worldX) const;
    float toScreenY(float worldY) const;

    void apply(SDL_Renderer* renderer) const;

    void reset(SDL_Renderer* renderer) const;

    float x = 0.0f;
    float y = 0.0f;
    float zoom = 0.5f;

  private:
    float mScreenW = 0.0f;
    float mScreenH = 0.0f;
    float mLerp = 8.0f;
};
