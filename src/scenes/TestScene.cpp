#include <iostream>

#include "scenes/TestScene.hpp"

TestScene::TestScene(InputManager* input, float screenW, float screenH)
    : mInput(input), mPlayer{screenW * 0.5f, screenH * 0.5f}, mScreenW(screenW),
      mScreenH(screenH), mController{&mPlayer, input},
      mCamera(screenW, screenH) {}

// TODO: Use AssetManager using real character
// TestScene::TestScene(AssetManager* assets, InputManager* input)
// : mAssets(assets), mInput(input) {}

void TestScene::onEnter() {
    std::cout << "TestScene entered\n";
    // TODO: Load real character texture
    // mTexture = mAssets->loadTexture("assets/sprites/monster/slime.png");
    mCamera.x =
        (mPlayer.x + mPlayer.w * 0.5f) - (mScreenW * 0.5f) / mCamera.zoom;
    mCamera.y =
        (mPlayer.y + mPlayer.h * 0.5f) - (mScreenH * 0.5f) / mCamera.zoom;
}

void TestScene::handleEvent(SDL_Event& e) {}

void TestScene::update(float dt) {
    mController.update(dt);
    mPlayer.update(dt);

    mCamera.follow(mPlayer.x + mPlayer.w * 0.5f, mPlayer.y + mPlayer.h * 0.5f,
                   dt);
}

void TestScene::render(SDL_Renderer* renderer) {
    renderGrid(renderer);
    mPlayer.render(renderer, mCamera);
}

void TestScene::renderGrid(SDL_Renderer* renderer) {
    const int TILE = 32;

    SDL_SetRenderDrawColor(renderer, 40, 40, 55, 255);

    int startCol = (int)(mCamera.x / TILE) - 2;
    int startRow = (int)(mCamera.y / TILE) - 2;
    int endCol = startCol + (int)(mScreenW / (TILE * mCamera.zoom)) + 4;
    int endRow = startRow + (int)(mScreenH / (TILE * mCamera.zoom)) + 4;

    for (int row = startRow; row < endRow; row++) {
        for (int col = startCol; col < endCol; col++) {
            SDL_FRect cell{
                mCamera.toScreenX(col * TILE), mCamera.toScreenY(row * TILE),
                (float)TILE * mCamera.zoom - 1, (float)TILE * mCamera.zoom - 1};
            SDL_RenderRect(renderer, &cell);
        }
    }
}
