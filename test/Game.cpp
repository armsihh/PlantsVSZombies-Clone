#include "Game.h"

int Game::plantType = 0;

Game::Game() : window(sf::VideoMode(1280, 720), "Plants Vs Zombies"), isDragging(false) {
    // Game icon
    sf::Image icon;
    if (!icon.loadFromFile("../Images/icon.png")) {
        // Handle error
    }
    window.setIcon(32, 32, icon.getPixelsPtr());
}

void Game::run() {

    Texture pauseButtonTexture;
    Sprite pauseButtonSprite;
    pauseButtonTexture.loadFromFile("../Images/pausebutton.png");
    pauseButtonSprite.setTexture(pauseButtonTexture);
    pauseButtonSprite.setPosition(1220, 10);
    pauseButtonSprite.setScale(0.09, 0.09);

    Texture livesBarTexture;
    Sprite livesBarSprite;
    livesBarTexture.loadFromFile("../Images/livesbar.png");
    sf::IntRect frameRect(0, 0, 600, 300);
    livesBarSprite.setTextureRect(frameRect);
    livesBarSprite.setTexture(livesBarTexture);
    livesBarSprite.setPosition(10, -20);
    livesBarSprite.setScale(0.3, 0.3);

    const int ROWS = 5;
    const int COLS = 9;


    Clock clock;

    zombieCreationInterval = 0;

    currency = 200;
    while (window.isOpen())
    {

        if (lives == 2)
        {
            IntRect frameRect(600, 0, 1200, 720);
            livesBarSprite.setTextureRect(frameRect);
            livesBarSprite.setTexture(livesBarTexture);
        }
        if (lives == 1)
        {
            IntRect frameRect(0, 300, 600, 700);
            livesBarSprite.setTextureRect(frameRect);
            livesBarSprite.setTexture(livesBarTexture);
            livesBarSprite.setPosition(10, 10);
        }
        if (lives == 0)
        {
            //game over screen
            gameover.drawGameOverScreen(window);
            gameover.checkInput(window);
        }
        while (isMenuOpen)
        {
            menu.drawMenuScreen(window);
            isMenuOpen = menu.checkInput(window);
        }

        float time = timeMoney.getElapsedTime().asMicroseconds();
        float moneyTime = timeMoney.getElapsedTime().asSeconds();
        time = time / 800;



        Event event;

        while (window.pollEvent(event))
        {
            handleWindowCloseEvent(window, event);
            Vector2i mousePosition = Mouse::getPosition(window);
            createPlantOfType(event, mousePosition, currency);

            //armish wala function:
            checkGamePaused(event, pauseButtonSprite);

            if (event.type == Event::MouseButtonPressed && event.mouseButton.button == Mouse::Left)
            {
                Vector2f mousePos = window.mapPixelToCoords({ event.mouseButton.x, event.mouseButton.y });

                for (int i = 0; i < sunman.getSunCount(); i++)
                {
                    if (sunman.getSuns()[i]->getSprite().getGlobalBounds().contains(mousePos))
                    {
                        sunman.pickupSun(i, currency);
                        score.addScore();
                    }
                }
            }

        }

        if (zombieCreationInterval == 750)
        {
            zombies.createZombies();
            zombieCreationInterval = 0;
        }
        createBack(window);
        drawGridWithHoverHighlight(window);


        zombies.drawZombies(window);
        sunman.createSun(window);


        window.draw(pauseButtonSprite);

        window.draw(peashooterCardSprite);
        window.draw(zombieSprite);
        plantFactory.draw(window);

        drawCardsTextureAndSprite(window);

        PauseScreen();

        window.draw(livesBarSprite);
        displayCurrency(window, currency);
        displayScore(window, score);
        window.setSize(sf::Vector2u(1280, 720));
        window.display();
    }

}

void Game::createBack(RenderWindow& window) {
    sf::Image map_image;
    map_image.loadFromFile("../Images/background.png");
    sf::Texture map;
    map.loadFromImage(map_image);
    sf::Sprite s_map;
    s_map.setTexture(map);
    s_map.setPosition(0, 0);

    window.draw(s_map);
}

void Game::drawGridWithHoverHighlight(RenderWindow& window) {
    const int ROWS = 5;
    const int COLS = 9;
    const int CELL_WIDTH = 90;
    const int CELL_HEIGHT = 110;
    const int START_X = 230;
    const int START_Y = 120;

    sf::Vector2i mousePos = sf::Mouse::getPosition(window);

    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            sf::RectangleShape cell(sf::Vector2f(CELL_WIDTH, CELL_HEIGHT));
            cell.setPosition(START_X + j * CELL_WIDTH, START_Y + i * CELL_HEIGHT);
            cell.setFillColor(sf::Color::Transparent);
            cell.setOutlineThickness(0.f);
            cell.setOutlineColor(sf::Color::Transparent);
            if (cell.getGlobalBounds().contains(mousePos.x, mousePos.y)) {
                cell.setFillColor(sf::Color(255, 255, 255, 100));
            }
            window.draw(cell);
        }
    }
}

void Game::displayMouseCoordinates(RenderWindow& window, Font& font) {
    sf::Vector2i mousePos = sf::Mouse::getPosition(window);
    sf::Text mousePosText;
    mousePosText.setFont(font);
    mousePosText.setCharacterSize(24);
    mousePosText.setFillColor(sf::Color::White);
    mousePosText.setString("Mouse position: " + std::to_string(mousePos.x) + ", " + std::to_string(mousePos.y));
    mousePosText.setPosition(window.getSize().x - mousePosText.getLocalBounds().width - 10, 10);
    window.draw(mousePosText);
}

void Game::handleWindowCloseEvent(RenderWindow& window, Event& event) {
    if (event.type == sf::Event::Closed) {
        window.close();
    }
}

void Game::createPlantOfType(sf::Event& event, sf::Vector2i& mousePosition, int& currency)
{

    bool ifPlantCreated = false;

    if (event.type == Event::MouseButtonPressed)
    {

        if (checkSelectedPlant(mousePosition))
        {
            plantType = checkSelectedPlant(mousePosition);
            //cout << "check plant type from first if" << plantType << endl;
        }
        if (plantType != 0)
        {
            int column = ((mousePosition.x - 230) / 90) + 1;
            int row = ((mousePosition.y - 120) / 110) + 1;
            if (((mousePosition.x > 230 && mousePosition.x < 1040) && (mousePosition.y > 120 && mousePosition.y < 670)) && !celloccupied[row - 1][column - 1])
            {
                //cout << "check plant type from second if" << plantType << endl;
                //cout << "Row: " << row << " Column: " << column << endl;
                ifPlantCreated = plantFactory.createPlant(row, column, plantType, currency);
                if (ifPlantCreated) {
                    celloccupied[row - 1][column - 1] = true;
                    plantType = 0;

                }
            }
        }
    }

}

void Game::drawCardsTextureAndSprite(RenderWindow& window)
{
    Texture sunflowerCardTexture;
    Sprite sunflowerCardSprite;
    sunflowerCardTexture.loadFromFile("../Images/SunflowerCard.png");
    sunflowerCardSprite.setTexture(sunflowerCardTexture);
    sunflowerCardSprite.setPosition(10, 70);
    sunflowerCardSprite.setScale(0.5f, 0.5f);
    window.draw(sunflowerCardSprite);


    Texture peashooterCardTexture;
    Sprite peashooterCardSprite;
    peashooterCardTexture.loadFromFile("../Images/PeashooterCard.png");
    peashooterCardSprite.setTexture(peashooterCardTexture);
    peashooterCardSprite.setPosition(10, 170);
    peashooterCardSprite.setScale(0.5f, 0.5f);
    window.draw(peashooterCardSprite);

    Texture wallnutCardTexture;
    Sprite wallnutCardSprite;
    wallnutCardTexture.loadFromFile("../Images/WallnutCard.png");
    wallnutCardSprite.setTexture(wallnutCardTexture);
    wallnutCardSprite.setPosition(10, 230);
    wallnutCardSprite.setScale(0.21f, 0.21f);
    window.draw(wallnutCardSprite);

    Texture cherrybombCardTexture;
    Sprite cherrybombCardSprite;
    cherrybombCardTexture.loadFromFile("../Images/CherryBombCard.png");
    cherrybombCardSprite.setTexture(cherrybombCardTexture);
    cherrybombCardSprite.setPosition(10, 360);
    cherrybombCardSprite.setScale(0.52f, 0.52f);
    window.draw(cherrybombCardSprite);

    Texture repeaterCardTexture;
    Sprite repeaterCardSprite;
    repeaterCardTexture.loadFromFile("../Images/RepeaterCard.png");
    repeaterCardSprite.setTexture(repeaterCardTexture);
    repeaterCardSprite.setPosition(10, 460);
    repeaterCardSprite.setScale(0.5f, 0.5f);
    window.draw(repeaterCardSprite);

    Texture snowpeaCardTexture;
    Sprite snowpeaCardSprite;
    snowpeaCardTexture.loadFromFile("../Images/SnowpeaCard.png");
    snowpeaCardSprite.setTexture(snowpeaCardTexture);
    snowpeaCardSprite.setPosition(10, 550);
    snowpeaCardSprite.setScale(0.5f, 0.5f);
    window.draw(snowpeaCardSprite);


}

int  Game::checkSelectedPlant(sf::Vector2i& mousePosition)
{
    if (mousePosition.x > 10 && mousePosition.x < 125 && mousePosition.y > 75 && mousePosition.y < 140)
    {
        return 1;
    }
    else if (mousePosition.x > 10 && mousePosition.x < 125 && mousePosition.y > 170 && mousePosition.y < 240)
    {
        return 2;
    }
    else if (mousePosition.x > 10 && mousePosition.x < 125 && mousePosition.y > 260 && mousePosition.y < 330)
    {
        return 3;
    }
    else if (mousePosition.x > 10 && mousePosition.x < 125 && mousePosition.y > 360 && mousePosition.y < 440)
    {
        return 4;
    }
    else if (mousePosition.x > 10 && mousePosition.x < 125 && mousePosition.y > 460 && mousePosition.y < 530)
    {
        return 5;
    }
    else if (mousePosition.x > 10 && mousePosition.x < 125 && mousePosition.y > 550 && mousePosition.y < 620)
    {
        return 6;
    }
    else
    {
        return 0;
    }
}

bool Game::isPlantCardSelected(sf::Vector2i& mousePosition)
{
    if (mousePosition.x > 10 && mousePosition.x < 125)
    {

        if (mousePosition.y > 75 && mousePosition.y < 140)
        {
            return true;
        }
        else if (mousePosition.y > 170 && mousePosition.y < 240)
        {
            return true;
        }

        return false;

    }
}

void Game::checkGamePaused(sf::Event& event, sf::Sprite& pauseButtonSprite)
{
    if (event.type == Event::MouseButtonPressed && event.mouseButton.button == Mouse::Left)
    {
        Vector2f mousePos = window.mapPixelToCoords({ event.mouseButton.x, event.mouseButton.y });
        if (pauseButtonSprite.getGlobalBounds().contains(mousePos))
        {
            // Toggle the pause state
            isPaused = true;
        }

        if (pause.getResumeButton().getGlobalBounds().contains(mousePos) && isPaused)
        {
            // Toggle the pause state

            isPaused = false;
        }
        if (pause.getMenuButton().getGlobalBounds().contains(mousePos) && isPaused)
        {
            // save the score also
            isPaused = false;
            isMenuOpen = true;
        }
    }

}

void Game::PauseScreen()
{
    if (isPaused)
    {
        pause.drawPauseScreen(window);

    }
    else
    {
        zombies.moveZombies(lives);
        zombies.checkHealth();
        sun.moveSun();
        zombieCreationInterval++;
    }

}

void Game::displayCurrency(sf::RenderWindow& window, int currency) {
    sf::Font font;
    sf::Text text;
    if (!font.loadFromFile("font.otf")) {
        // Handle error
    }

    text.setFont(font);
    text.setString("Currency: " + std::to_string(currency));
    text.setCharacterSize(24); // in pixels
    text.setFillColor(sf::Color::White);

    // Position the text on the top right side of the window
    sf::Vector2u windowSize = window.getSize();
    sf::FloatRect textRect = text.getLocalBounds();
    text.setPosition(200, 10); //windowSize.x - textRect.width - 10

    window.draw(text);
}

void Game::displayScore(sf::RenderWindow& window, Scoreboard& score)
{
    sf::Font font;
    sf::Text text;
    if (!font.loadFromFile("font.otf")) {
        // Handle error
    }

    text.setFont(font);
    text.setString("Score: " + std::to_string(score.getScore()));
    text.setCharacterSize(24);
    text.setFillColor(sf::Color::White);


    sf::Vector2u windowSize = window.getSize();
    sf::FloatRect textRect = text.getLocalBounds();
    text.setPosition(1100, 10);

    window.draw(text);
}