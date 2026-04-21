#include "scenes/TestScene.hpp"

TestScene::TestScene(AssetManager* assets) : mAssets(assets) {}

void TestScene::onEnter() {
    mSprite.texture = mAssets->loadTexture("assets/sprites/monster/slime.png");
    mSprite.scale = 8.0f;
    mSprite.dst = {100, 100, 0, 0};

    AnimationClip walk;
    walk.frameWidth = 16;
    walk.frameHeight = 16;
    walk.frameCount = 5;
    walk.frameDuration = 0.1f;
    walk.loop = true;

    mAnimator.addClip("walk", walk);
    mAnimator.play("walk");
}

void TestScene::handleEvent(SDL_Event& e) {}

void TestScene::update(float dt) { mAnimator.update(dt, mSprite); }

void TestScene::render(SDL_Renderer* renderer) {
    if (!mSprite.texture)
        return;

    SDL_RenderTexture(renderer, mSprite.texture, &mSprite.src, &mSprite.dst);
}
