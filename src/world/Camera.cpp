#include "world/Camera.hpp"

Camera::Camera(float screenW, float screenH)
    : mScreenW(screenW), mScreenH(screenH) {}

void Camera::follow(float targetX, float targetY, float dt) {
    float targetCamX = targetX - (mScreenW * 0.5f) / zoom;
    float targetCamY = targetY - (mScreenH * 0.5f) / zoom;

    x += (targetCamX - x) * mLerp * dt;
    y += (targetCamY - y) * mLerp * dt;
}

float Camera::toScreenX(float worldX) const { return (worldX - x) * zoom; }

float Camera::toScreenY(float worldY) const { return (worldY - y) * zoom; }

void Camera::apply(SDL_Renderer* renderer) const {
    SDL_SetRenderScale(renderer, zoom, zoom);
    SDL_SetRenderViewport(renderer, nullptr);
}

void Camera::reset(SDL_Renderer* renderer) const {
    SDL_SetRenderScale(renderer, 1.0f, 1.0f);
}
