#pragma once

#include "Game.h"
#include <string>
using namespace std;

class LieDetectorGame : public Game
{
private:
    int score;

public:
    LieDetectorGame();
    void play();
};