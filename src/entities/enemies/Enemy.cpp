#include "entities/enemies/Enemy.hpp"
#include <SDL3/SDL.h>

void Enemy::update(float dt) {
    mAI.update(dt, x, y, mTargetX, mTargetY, mAggroRange, mStats.spd * 15.0f);

    x += mAI.vx * dt;
    y += mAI.vy * dt;
}

void Enemy::setTarget(float targetX, float targetY) {
    mTargetX = targetX;
    mTargetY = targetY;
}
