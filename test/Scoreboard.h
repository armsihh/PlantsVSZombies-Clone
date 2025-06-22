#pragma once
#include <SFML/Graphics.hpp>
#include <string>
#include <fstream>
#include <iostream>

using namespace std;
using namespace sf;

class Scoreboard
{
private:
    string playerName;
    int score;
    Font font;
    Text text;

public:
    Scoreboard();
    void drawInputPrompt(sf::RenderWindow& window);
    void readPlayerName(sf::RenderWindow& window);
    void writeScoreToFile();
    void setScore(int score);
    int getScore();
    void addScore();

};
