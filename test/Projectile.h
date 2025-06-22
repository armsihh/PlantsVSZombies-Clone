#pragma once
#include <iostream>
using namespace std;
#include <SFML/Graphics.hpp>

class Projectile
{
private:
    sf::Sprite sprite;
    sf::Texture texture;
    /* sf::Vector2f velocity;*/
    int damage;
    float positionX;
    float positionY;
    float speed;

public:

    Projectile(float, float, float, std::string);
    void moveProjectile();
    void draw(sf::RenderWindow& window);
    float getX();
    float getY();
};