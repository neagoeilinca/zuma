#pragma once

class IDifficultyStrategy {
public:
    virtual ~IDifficultyStrategy() = default;

    virtual float getTrackSpeed() const = 0;
    virtual int getInitialBallCount() const = 0;
    virtual int getColorCount() const = 0;
};