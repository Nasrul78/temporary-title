#include "entities/player/PlayerController.hpp"
#include <cmath>

PlayerController::PlayerController(Player* player, InputManager* input)
    : mPlayer(player), mInput(input) {}

void PlayerController::update(float dt) {
    float vx = 0.0f;
    float vy = 0.0f;

    if (mInput->isHeld(Action::MoveUp))
        vy -= 1.0f;
    if (mInput->isHeld(Action::MoveDown))
        vy += 1.0f;
    if (mInput->isHeld(Action::MoveLeft))
        vx -= 1.0f;
    if (mInput->isHeld(Action::MoveRight))
        vx += 1.0f;

    float length = std::sqrt(vx * vx + vy * vy);
    if (length > 0.0f) {
        vx /= length;
        vy /= length;
    }

    float speed = mPlayer->getStats().spd * 20.0f;
    mPlayer->setVelocity(vx * speed, vy * speed);
}
