#include "entities/enemies/Slime.hpp"
#include <SDL3/SDL.h>
#include <SDL3/SDL_render.h>

Slime::Slime(float startX, float startY, SDL_Texture* texture) {
    x = startX;
    y = startY;
    w = 24.0f;
    h = 20.0f;

    sprite.texture = texture;

    animator.addClip("hop", {.frameWidth = 32,
                             .frameHeight = 32,
                             .frameCount = 5,
                             .row = 0,
                             .frameDuration = 0.12f,
                             .loop = true});
    animator.play("hop");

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

    animator.update(dt, sprite);
}
