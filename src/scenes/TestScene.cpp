#include <iostream>

#include "scenes/TestScene.hpp"

TestScene::TestScene(InputManager* input) : mInput(input) {}
// TODO: Use AssetManager using real character
// TestScene::TestScene(AssetManager* assets, InputManager* input)
// : mAssets(assets), mInput(input) {}

void TestScene::onEnter() {
    std::cout << "TestScene entered\n";
    // TODO: Load real character texture
    // mTexture = mAssets->loadTexture("assets/sprites/monster/slime.png");
}

void TestScene::handleEvent(SDL_Event& e) {}

void TestScene::update(float dt) {
    if (mInput->isHeld(Action::MoveUp))
        mY -= mSpeed * dt;
    if (mInput->isHeld(Action::MoveDown))
        mY += mSpeed * dt;
    if (mInput->isHeld(Action::MoveLeft))
        mX -= mSpeed * dt;
    if (mInput->isHeld(Action::MoveRight))
        mX += mSpeed * dt;
}

void TestScene::render(SDL_Renderer* renderer) {
    SDL_SetRenderDrawColor(renderer, 200, 50, 50, 255);
    SDL_FRect box{mX, mY, 32.0f, 64.0f};
    SDL_RenderFillRect(renderer, &box);
}