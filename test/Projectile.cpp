
#include "Projectile.h"

Projectile::Projectile(float x, float y, float s, std::string type)    //pass coords of peashooter
{
    if (type == "peashooter" || type == "repeater")
        texture.loadFromFile("../Images/Pea.png");
    else if (type == "snowpea")
        texture.loadFromFile("../Images/snowpeaPea.png");

    sprite.setTexture(texture);
    positionX = x + 70;
    positionY = y;
    sprite.setPosition(positionX, positionY);
    speed = s;
    damage = 0;
}

void Projectile::moveProjectile()
{
    positionX += speed;
    sprite.setPosition(positionX, positionY);
}

void Projectile::draw(sf::RenderWindow& window)
{
    window.draw(sprite);
}

float Projectile::getX()
{
    return positionX;
}

float Projectile::getY()
{
    return positionY;
}