#include "DifficultyStrategies.h"

std::unique_ptr<IDifficultyStrategy> createDifficultyStrategy(Difficulty difficulty) {
    switch (difficulty) {
    case Difficulty::Easy:
        return std::make_unique<EasyStrategy>();
    case Difficulty::Hard:
        return std::make_unique<HardStrategy>();
    case Difficulty::Medium:
    default:
        return std::make_unique<MediumStrategy>();
    }
}