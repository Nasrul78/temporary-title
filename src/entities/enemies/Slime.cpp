#include "entities/enemies/Slime.hpp"
#include "world/Camera.hpp"
#include <SDL3/SDL.h>

Slime::Slime(float startX, float startY) {
    x = startX;
    y = startY;
    w = 24.0f;
    h = 20.0f;
    mStats.hp = 30;
    mStats.maxHP = 30;
    mStats.atk = 5;
    mStats.def = 2;
    mStats.spd = 3;
    mXPReward = 8;
    mAggroRange = 120.0f;
    mLoot = {{"gel", 0.8f}, {"potion", 0.1f}};
}

void Slime::update(float dt) {
    mHopTimer += dt;

    if (mAI.state == AIState::Chase) {
        if (mHopTimer >= mHopInterval) {
            mHopTimer = 0.0f;
            mHopping = true;
        }
        if (mHopping) {
            mAI.update(dt, x, y, mTargetX, mTargetY, mAggroRange,
                       mStats.spd * 15.0f);
            x += mAI.vx * dt;
            y += mAI.vy * dt;
            if (mHopTimer > 0.15f)
                mHopping = false;
        } else {
            mAI.update(dt, x, y, mTargetX, mTargetY, mAggroRange,
                       mStats.spd * 15.0f);
        }
    } else {
        Enemy::update(dt);
    }
}

void Slime::render(SDL_Renderer* renderer, const Camera& camera) {
    float squishY = mHopping ? 0.7f : 1.0f;
    float squishX = mHopping ? 1.3f : 1.0f;

    SDL_SetRenderDrawColor(renderer, 50, 180, 80, 255);
    SDL_FRect box{camera.toScreenX(x), camera.toScreenY(y),
                  w * camera.zoom * squishX, h * camera.zoom * squishY};
    SDL_RenderFillRect(renderer, &box);
}
