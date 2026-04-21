#include "scenes/TestScene.hpp"
#include <iostream>

TestScene::TestScene(AssetManager* assets) : mAssets(assets) {}

void TestScene::onEnter() {
    std::cout << "TestScene entered\n";
    mTexture = mAssets->loadTexture("assets/sprites/monster/slime.png");
}

void TestScene::handleEvent(SDL_Event& e) {}

void TestScene::update(float dt) {}

void TestScene::render(SDL_Renderer* renderer) {
    if (mTexture) {
        float w = 16.0f, h = 16.0f;
        float scale = 8.0f;
        SDL_FRect src{0.0f, 0.0f, w, h};
        SDL_FRect dst{100.0f, 100.0f, w * scale, h * scale};
        SDL_RenderTexture(renderer, mTexture, &src, &dst);
    }
}
