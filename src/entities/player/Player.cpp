#include <iostream>

#include "entities/player/Player.hpp"
#include "world/Camera.hpp"

Player::Player(float startX, float startY) {
    x = startX;
    y = startY;
    w = 32.0f;
    h = 64.0f;
}

void Player::setVelocity(float vx, float vy) {
    mVX = vx;
    mVY = vy;
}

void Player::update(float dt) {
    x += mVX * dt;
    y += mVY * dt;
}

void Player::render(SDL_Renderer* renderer, const Camera& camera) {
    // red box placeholder
    SDL_SetRenderDrawColor(renderer, 200, 50, 50, 255);
    SDL_FRect box{camera.toScreenX(x), camera.toScreenY(y), w * camera.zoom,
                  h * camera.zoom};
    SDL_RenderFillRect(renderer, &box);
}

void Player::gainXP(int amount) {
    mXP += amount;
    if (mXP >= mXPToNext) {
        mXP -= mXPToNext;
        mLevel++;
        mXPToNext = static_cast<int>(mXPToNext * 1.5f);
        std::cout << "Level up! Now level " << mLevel << "\n";
    }
}
