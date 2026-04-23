#pragma once
#include "entities/base/Actor.hpp"

struct Stats {
    int maxHP = 100;
    int hp = 100;
    int maxMP = 50;
    int mp = 50;
    int atk = 10;
    int def = 5;
    int spd = 10;
};

class Character : public Actor {
  public:
    virtual ~Character() = default;

    void takeDamage(int amount);
    void heal(int amount);
    bool isAlive() const { return mStats.hp > 0; }

    Stats& getStats() { return mStats; }
    const Stats& getStats() const { return mStats; }

  protected:
    Stats mStats;
};
