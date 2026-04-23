#include "entities/enemies/AIController.hpp"
#include <cmath>

void AIController::update(float dt, float selfX, float selfY, float targetX,
                          float targetY, float aggroRange, float moveSpeed) {
    float dx = targetX - selfX;
    float dy = targetY - selfY;
    float dist = std::sqrt(dx * dx + dy * dy);

    if (dist <= mAttackRange)
        state = AIState::Attack;
    else if (dist <= aggroRange)
        state = AIState::Chase;
    else
        state = AIState::Idle;

    vx = 0.0f;
    vy = 0.0f;

    if (state == AIState::Chase) {
        vx = (dx / dist) * moveSpeed;
        vy = (dy / dist) * moveSpeed;
    }
}
