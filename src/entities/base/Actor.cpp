#include "entities/base/Actor.hpp"
#include "world/Camera.hpp"

void Actor::render(SDL_Renderer* renderer, const Camera& camera) {
    if (!sprite.texture)
        return;

    sprite.dst = {camera.toScreenX(x), camera.toScreenY(y), w * camera.zoom,
                  h * camera.zoom};
    SDL_RenderTexture(renderer, sprite.texture, &sprite.src, &sprite.dst);
}
