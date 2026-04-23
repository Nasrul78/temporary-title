#pragma once
#include "core/InputManager.hpp"
#include "entities/player/Player.hpp"

class PlayerController {
  public:
    PlayerController(Player* player, InputManager* input);

    void update(float dt);

  private:
    Player* mPlayer = nullptr;
    InputManager* mInput = nullptr;
};
