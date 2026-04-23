#pragma once

enum class AIState { Idle, Chase, Attack, Flee };

class AIController {
  public:
    void update(float dt, float selfX, float selfY, float targetX,
                float targetY, float aggroRange, float moveSpeed);

    float vx = 0.0f;
    float vy = 0.0f;
    AIState state = AIState::Idle;

  private:
    float mAttackRange = 8.0f;
};
