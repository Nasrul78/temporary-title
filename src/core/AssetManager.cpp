#include "core/AssetManager.hpp"
#include <iostream>

AssetManager::AssetManager(SDL_Renderer* renderer) : mRenderer(renderer) {}

AssetManager::~AssetManager() { clearTexture(); }

SDL_Texture* AssetManager::loadTexture(const std::string& path) {
    auto it = mTextures.find(path);
    if (it != mTextures.end())
        return it->second;

    SDL_Texture* texture = IMG_LoadTexture(mRenderer, path.c_str());
    if (!texture)
        throw std::runtime_error("AssetManager: failed to load " + path +
                                 " : " + SDL_GetError());

    SDL_SetTextureScaleMode(texture, SDL_SCALEMODE_NEAREST);

    mTextures[path] = texture;
    std::cout << "AssetManager: loaded " << path << "\n";
    return texture;
}

void AssetManager::unloadTexture(const std::string& path) {
    auto it = mTextures.find(path);
    if (it == mTextures.end())
        return;

    SDL_DestroyTexture(it->second);
    mTextures.erase(it);
}

void AssetManager::clearTexture() {
    for (auto& [path, texture] : mTextures)
        SDL_DestroyTexture(texture);
    mTextures.clear();
}