#pragma once
#include "ICommand.h"
#include "IGame.h"

class GameCommand : public ICommand {
protected:
    IGame& m_game;

public:
    explicit GameCommand(IGame& game) : m_game(game) {}
};

class StartCommand : public GameCommand {
public:
    using GameCommand::GameCommand;
    void execute() override;
};

class PauseCommand : public GameCommand {
public:
    using GameCommand::GameCommand;
    void execute() override;
};

class ResumeCommand : public GameCommand {
public:
    using GameCommand::GameCommand;
    void execute() override;
};

class ShootCommand : public GameCommand {
public:
    using GameCommand::GameCommand;
    void execute() override;
};

class SwapBallsCommand : public GameCommand {
public:
    using GameCommand::GameCommand;
    void execute() override;
};