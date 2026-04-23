#pragma once
#include <SDL3/SDL.h>
#include <unordered_map>

enum class Action {
    MoveUp,
    MoveDown,
    MoveLeft,
    MoveRight,
    Interact,
    Attack,
    Pause,
};

class InputManager {
  public:
    void update();
    void handleEvent(SDL_Event& e);

    bool isHeld(Action action) const;
    bool isPressed(Action action) const;
    bool isReleased(Action action) const;

  private:
    std::unordered_map<SDL_Scancode, Action> mBindings = {
        {SDL_SCANCODE_W, Action::MoveUp},
        {SDL_SCANCODE_S, Action::MoveDown},
        {SDL_SCANCODE_A, Action::MoveLeft},
        {SDL_SCANCODE_D, Action::MoveRight},
        {SDL_SCANCODE_UP, Action::MoveUp},
        {SDL_SCANCODE_DOWN, Action::MoveDown},
        {SDL_SCANCODE_LEFT, Action::MoveLeft},
        {SDL_SCANCODE_RIGHT, Action::MoveRight},
        {SDL_SCANCODE_E, Action::Interact},
        {SDL_SCANCODE_SPACE, Action::Attack},
        {SDL_SCANCODE_ESCAPE, Action::Pause},
    };

    std::unordered_map<Action, bool> mHeld;
    std::unordered_map<Action, bool> mPressed;
    std::unordered_map<Action, bool> mReleased;
};
