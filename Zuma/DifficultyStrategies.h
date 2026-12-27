#pragma once
#include "IDifficultyStrategy.h"
#include "Enums.h"
#include <memory>

class EasyStrategy : public IDifficultyStrategy {
public:
    float getTrackSpeed() const override { return 25.0f; }
    int getInitialBallCount() const override { return 14; }
    int getColorCount() const override { return 4; }
};

class MediumStrategy : public IDifficultyStrategy {
public:
    float getTrackSpeed() const override { return 40.0f; }
    int getInitialBallCount() const override { return 18; }
    int getColorCount() const override { return 5; }
};

class HardStrategy : public IDifficultyStrategy {
public:
    float getTrackSpeed() const override { return 60.0f; }
    int getInitialBallCount() const override { return 24; }
    int getColorCount() const override { return 6; }
};

std::unique_ptr<IDifficultyStrategy> createDifficultyStrategy(Difficulty difficulty);