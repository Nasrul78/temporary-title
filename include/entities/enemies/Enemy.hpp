#pragma once
#include <string>
#include <vector>

#include "entities/base/Character.hpp"
#include "entities/enemies/AIController.hpp"

struct LootEntry {
    std::string itemId;
    float chance;
};

class Enemy : public Character {
  public:
    virtual ~Enemy() = default;

    void update(float dt) override;
    void render(SDL_Renderer* renderer, const Camera& camera) override;

    void setTarget(float targetX, float targetY);

    bool isDead() const { return !isAlive(); }
    int getXPReward() const { return mXPReward; }
    const std::vector<LootEntry>& getLoot() const { return mLoot; }

  protected:
    AIController mAI;
    std::vector<LootEntry> mLoot;
    int mXPReward = 10;
    float mAggroRange = 150.0f;
    float mTargetX = 0.0f;
    float mTargetY = 0.0f;
};
