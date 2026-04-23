#pragma once
#include <string>
#include <unordered_map>

#include "components/Sprite.hpp"

struct AnimationClip {
    int frameWidth = 0;
    int frameHeight = 0;
    int frameCount = 0;
    int row = 0;
    float frameDuration = 0.1f;
    bool loop = true;
};

class Animator {
  public:
    void addClip(const std::string& name, AnimationClip clip);
    void play(const std::string& name);
    void update(float dt, Sprite& sprite);

    const std::string& currentClip() const { return mCurrent; }

  private:
    std::unordered_map<std::string, AnimationClip> mClips;
    std::string mCurrent;
    int mFrame = 0;
    float mTimer = 0.0f;
};
