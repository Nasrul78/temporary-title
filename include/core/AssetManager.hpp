#pragma once
#include <SDL3/SDL.h>
#include <SDL3_image/SDL_image.h>
#include <string>
#include <unordered_map>

class AssetManager {
  public:
    explicit AssetManager(SDL_Renderer* renderer);
    ~AssetManager();

    SDL_Texture* loadTexture(const std::string& path);
    void unloadTexture(const std::string& path);

    void clearTexture();

  private:
    SDL_Renderer* mRenderer = nullptr;
    std::unordered_map<std::string, SDL_Texture*> mTextures;
};