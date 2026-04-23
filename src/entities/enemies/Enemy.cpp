#include "entities/enemies/Enemy.hpp"
#include "world/Camera.hpp"
#include <SDL3/SDL.h>

void Enemy::update(float dt) {
    mAI.update(dt, x, y, mTargetX, mTargetY, mAggroRange, mStats.spd * 15.0f);

    x += mAI.vx * dt;
    y += mAI.vy * dt;
}

void Enemy::render(SDL_Renderer* renderer, const Camera& camera) {
    SDL_SetRenderDrawColor(renderer, 100, 100, 100, 255);
    SDL_FRect box{camera.toScreenX(x), camera.toScreenY(y), w * camera.zoom,
                  h * camera.zoom};
    SDL_RenderFillRect(renderer, &box);
}

void Enemy::setTarget(float targetX, float targetY) {
    mTargetX = targetX;
    mTargetY = targetY;
}
