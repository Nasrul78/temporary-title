#include "core/SceneManager.hpp"
#include <stdexcept>

void SceneManager::push(std::unique_ptr<Scene> scene) {
    if (!mStack.empty())
        mStack.back()->onSuspend();

    mStack.push_back(std::move(scene));
    mStack.back()->onEnter();
}

void SceneManager::pop() {
    if (mStack.empty())
        throw std::runtime_error("SceneManager::pop: stack is empty");

    mStack.back()->onExit();
    mStack.pop_back();

    if (!mStack.empty())
        mStack.back()->onResume();
}

void SceneManager::replace(std::unique_ptr<Scene> scene) {
    if (!mStack.empty()) {
        mStack.back()->onExit();
        mStack.pop_back();
    }
    mStack.push_back(std::move(scene));
    mStack.back()->onEnter();
}

void SceneManager::handleEvent(SDL_Event& e) {
    if (!mStack.empty())
        mStack.back()->handleEvent(e);
}

void SceneManager::update(float dt) {
    if (!mStack.empty())
        mStack.back()->update(dt);
}

void SceneManager::render(SDL_Renderer* renderer) {
    if (!mStack.empty())
        mStack.back()->render(renderer);
}
