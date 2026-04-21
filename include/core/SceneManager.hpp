#pragma once
#include "core/Scene.hpp"
#include <memory>
#include <vector>

class SceneManager {
  public:
    void push(std::unique_ptr<Scene> scene);
    void pop();

    void replace(std::unique_ptr<Scene> scene);

    void handleEvent(SDL_Event& e);
    void update(float dt);
    void render(SDL_Renderer* renderer);

    bool isEmpty() const { return mStack.empty(); }

  private:
    std::vector<std::unique_ptr<Scene>> mStack;
};
