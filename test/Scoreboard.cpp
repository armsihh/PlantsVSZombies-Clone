#include "Scoreboard.h"

Scoreboard::Scoreboard() : score(0) {
    if (!font.loadFromFile("font.otf")) {
        cout << "Error loading font\n";
    }

    text.setFont(font);
    text.setCharacterSize(24);
    text.setFillColor(sf::Color::White);
}

void Scoreboard::drawInputPrompt(sf::RenderWindow& window) {
    text.setString("Enter your name: ");
    text.setPosition(10, 10);
    window.draw(text);
}

void Scoreboard::readPlayerName(sf::RenderWindow& window) {
    // This is a placeholder. In a real application, you would want to handle text input events
    // and update playerName accordingly. SFML doesn't support text input out of the box.
    playerName = "Player";
}

void Scoreboard::writeScoreToFile() {
    std::ofstream file("scores.txt", std::ios::app);
    if (file.is_open()) {
        file << "ur mom" << ": " << score << "\n";
        file.close();
    }
    else {
        cout << "Error opening file\n";
    }
}

void Scoreboard::setScore(int score) {
    this->score = score;
}

int Scoreboard::getScore()
{
    return score;
}

void Scoreboard::addScore()
{
    this->score += 50;
}
