#include <SDL3/SDL.h>
#include <SDL3/SDL_surface.h>
#include <stdexcept>

#include "core/Game.hpp"
#include "scenes/TestScene.hpp"

Game::Game() {
    if (!SDL_Init(SDL_INIT_VIDEO | SDL_INIT_AUDIO))
        throw std::runtime_error(SDL_GetError());

    mWindow = SDL_CreateWindow("RPG", 800, 600, 0);
    if (!mWindow)
        throw std::runtime_error(SDL_GetError());

    mRenderer = SDL_CreateRenderer(mWindow, nullptr);
    if (!mRenderer)
        throw std::runtime_error(SDL_GetError());

    SDL_SetRenderDrawBlendMode(mRenderer, SDL_BLENDMODE_BLEND);

    mAssetManager = AssetManager(mRenderer);

    mSceneManager.push(std::make_unique<TestScene>(&mInputManager));

    mRunning = true;
}

Game::~Game() {
    SDL_DestroyRenderer(mRenderer);
    SDL_DestroyWindow(mWindow);
    SDL_Quit();
}

void Game::run() {
    const float FIXED_STEP = 1.0f / 60.0f;
    float accumulator = 0.0f;
    Uint64 prev = SDL_GetTicks();

    while (mRunning) {
        Uint64 now = SDL_GetTicks();
        float dt = (now - prev) / 1000.0f;
        prev = now;

        if (dt > 0.25f)
            dt = 0.25f;

        accumulator += dt;

        handleEvents();

        while (accumulator >= FIXED_STEP) {
            update(FIXED_STEP);
            accumulator -= FIXED_STEP;
        }

        render();

        if (mSceneManager.isEmpty())
            mRunning = false;
    }
}

void Game::handleEvents() {
    mInputManager.update();

    SDL_Event e;
    while (SDL_PollEvent(&e)) {
        if (e.type == SDL_EVENT_QUIT)
            mRunning = false;
        if (e.type == SDL_EVENT_KEY_DOWN)
            if (e.key.scancode == SDL_SCANCODE_ESCAPE)
                mRunning = false;

        mInputManager.handleEvent(e);
        mSceneManager.handleEvent(e);
    }
}

void Game::update(float dt) { mSceneManager.update(dt); }

void Game::render() {
    SDL_SetRenderDrawColor(mRenderer, 20, 20, 30, 255);
    SDL_RenderClear(mRenderer);

    mSceneManager.render(mRenderer);

    SDL_RenderPresent(mRenderer);
}
