#include "entities/base/Character.hpp"
#include <algorithm>

void Character::takeDamage(int amount) {
    mStats.hp = std::max(0, mStats.hp - amount);
}

void Character::heal(int amount) {
    mStats.hp = std::min(mStats.maxHP, mStats.hp + amount);
}
