#include "GameCommands.h"

void StartCommand::execute() {
    m_game.start();
}

void PauseCommand::execute() {
    m_game.pause();
}

void ResumeCommand::execute() {
    m_game.resume();
}

void ShootCommand::execute() {
    m_game.shoot();
}

void SwapBallsCommand::execute() {
    m_game.swapBalls();
}