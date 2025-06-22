#pragma once
#include <iostream>
#include <SFML/Graphics.hpp>
#include "Peashooter.h"
#include "Sun.h"
#include "ZombieFactory.h"
#include "Zombies.h"
#include "PlantFactory.h"
#include"PauseScreen.h"
#include"MenuScreen.h"
#include"Sun.h"
#include"SunManager.h"
#include"Gameover.h"
#include"Scoreboard.h"
using namespace sf;
using namespace std;

class Game {
public:
    Game();
    void run();

private:

    RenderWindow window;
    PlantFactory plantFactory;
    Clock timeMoney;
    Sprite peashooterCardSprite;
    Sprite zombieSprite;
    Sun sun;
    PauseScreen pause;
    ZombieFactory zombies;
    MenuScreen menu;
    SunManager sunman;
    GameOver gameover;
    Scoreboard score;

    bool isDragging;
    bool celloccupied[5][9] = { false };
    static int plantType;
    bool isPaused = false, isMenuOpen = true;
    int lives = 3;
    int zombieCreationInterval;
    int currency;

    void displayMouseCoordinates(sf::RenderWindow& window, sf::Font& font);
    void drawGridWithHoverHighlight(sf::RenderWindow& window);
    void createBack(sf::RenderWindow& window);
    void handleWindowCloseEvent(sf::RenderWindow& window, sf::Event& event);
    void createPlantOfType(sf::Event& event, sf::Vector2i& mousePosition, int& currency);
    void drawCardsTextureAndSprite(RenderWindow& window);
    int checkSelectedPlant(sf::Vector2i& mousePosition);
    bool isPlantCardSelected(sf::Vector2i& mousePosition);
    void checkGamePaused(sf::Event& event, sf::Sprite& pauseButtonSprite);
    void PauseScreen();
    void displayCurrency(sf::RenderWindow& window, int currency);
    void displayScore(sf::RenderWindow& window, Scoreboard& score);
};
