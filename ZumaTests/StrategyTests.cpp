#include <gtest/gtest.h>
#include "Game.h"
#include "DifficultyStrategies.h"

namespace {
    void expectValues(const IDifficultyStrategy& s, float speed, int balls, int colors) {
        EXPECT_FLOAT_EQ(s.getTrackSpeed(), speed);
        EXPECT_EQ(s.getInitialBallCount(), balls);
        EXPECT_EQ(s.getColorCount(), colors);
    }

    class CustomStrategy : public IDifficultyStrategy {
    public:
        float getTrackSpeed() const override { return 10.0f; }
        int getInitialBallCount() const override { return 5; }
        int getColorCount() const override { return 1; }
    };
}

TEST(StrategyTest, FactoryReturnsCorrectValues) {
    expectValues(*createDifficultyStrategy(Difficulty::Easy), 25.0f, 14, 4);
    expectValues(*createDifficultyStrategy(Difficulty::Medium), 40.0f, 18, 5);
    expectValues(*createDifficultyStrategy(Difficulty::Hard), 60.0f, 24, 6);
}

TEST(StrategyTest, GameUsesInjectedStrategy) {
    Game game;
    game.setDifficultyStrategy(std::make_unique<CustomStrategy>());
    game.start();

    auto balls = game.getTrackBallsData();
    ASSERT_EQ(balls.size(), 5u);
    for (const auto& ball : balls) {
        EXPECT_EQ(ball.color, BallColor::Red);
    }
}

TEST(StrategyTest, NullStrategyIsIgnored) {
    Game game;
    game.setDifficultyStrategy(nullptr);
    game.start();

    EXPECT_EQ(game.getTrackBallsData().size(), 18u);
}