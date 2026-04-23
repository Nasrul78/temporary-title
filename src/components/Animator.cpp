#include "components/Animator.hpp"
#include <stdexcept>

void Animator::addClip(const std::string& name, AnimationClip clip) {
    mClips[name] = clip;
}

void Animator::play(const std::string& name) {
    if (mCurrent == name)
        return;

    if (mClips.find(name) == mClips.end())
        throw std::runtime_error("Animator: clip not found - " + name);

    mCurrent = name;
    mFrame = 0;
    mTimer = 0.0f;
}

void Animator::update(float dt, Sprite& sprite) {
    if (mCurrent.empty())
        return;

    AnimationClip& clip = mClips.at(mCurrent);

    mTimer += dt;
    if (mTimer >= clip.frameDuration) {
        mTimer -= clip.frameDuration;
        mFrame++;

        if (mFrame >= clip.frameCount) {
            mFrame = clip.loop ? 0 : clip.frameCount - 1;
        }
    }

    sprite.src = {(float)(mFrame * clip.frameWidth), 0, (float)clip.frameWidth,
                  (float)clip.frameHeight};

    sprite.dst.w = clip.frameWidth * sprite.scale;
    sprite.dst.h = clip.frameHeight * sprite.scale;
}
