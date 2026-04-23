#include "core/InputManager.hpp"

void InputManager::update() {
    mPressed.clear();
    mReleased.clear();
}

void InputManager::handleEvent(SDL_Event& e) {
    if (e.type == SDL_EVENT_KEY_DOWN && !e.key.repeat) {
        auto it = mBindings.find(e.key.scancode);
        if (it != mBindings.end()) {
            mHeld[it->second] = true;
            mPressed[it->second] = true;
        }
    }

    if (e.type == SDL_EVENT_KEY_UP) {
        auto it = mBindings.find(e.key.scancode);
        if (it != mBindings.end()) {
            mHeld[it->second] = false;
            mReleased[it->second] = true;
        }
    }
}

bool InputManager::isHeld(Action action) const {
    auto it = mHeld.find(action);
    return it != mHeld.end() && it->second;
}

bool InputManager::isPressed(Action action) const {
    auto it = mPressed.find(action);
    return it != mPressed.end() && it->second;
}

bool InputManager::isReleased(Action action) const {
    auto it = mReleased.find(action);
    return it != mReleased.end() && it->second;
}
