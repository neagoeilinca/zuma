#include <gtest/gtest.h>
#include "Game.h"
#include "GameCommands.h"

TEST(CommandTest, StartCommandStartsGame) {
    Game game;
    StartCommand(game).execute();
    EXPECT_EQ(game.getState(), GameState::Playing);
}

TEST(CommandTest, PauseAndResumeCommandsChangeState) {
    Game game;
    game.start();

    PauseCommand(game).execute();
    EXPECT_EQ(game.getState(), GameState::Paused);

    ResumeCommand(game).execute();
    EXPECT_EQ(game.getState(), GameState::Playing);
}

TEST(CommandTest, ShootCommandCreatesProjectile) {
    Game game;
    game.start();

    ShootCommand(game).execute();

    EXPECT_EQ(game.getFiredBallsData().size(), 1u);
}

TEST(CommandTest, SwapBallsCommandSwapsColors) {
    Game game;
    game.start();
    LauncherData before = game.getLauncherData();

    SwapBallsCommand(game).execute();

    EXPECT_EQ(game.getLauncherData().currentColor, before.nextColor);
    EXPECT_EQ(game.getLauncherData().nextColor, before.currentColor);
}