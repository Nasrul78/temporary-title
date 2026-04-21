#include "scenes/TestScene.hpp"
#include <iostream>

void TestScene::onEnter() { std::cout << "TestScene entered\n"; }

void TestScene::handleEvent(SDL_Event& e) {}

void TestScene::update(float dt) {}

void TestScene::render(SDL_Renderer* renderer) {
    SDL_SetRenderDrawColor(renderer, 200, 50, 50, 255);
    SDL_FRect rect{100, 100, 200, 200};
    SDL_RenderFillRect(renderer, &rect);
}
