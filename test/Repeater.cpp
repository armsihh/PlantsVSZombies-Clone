#include "Repeater.h"

Repeater::Repeater()
{

}

Repeater::Repeater(int x, int y)
{
    plantTexture.loadFromFile("../Images/Repeater.png");
    plantSprite.setTexture(plantTexture);
    PositionX = ((y - 1) * 90) + 230;
    PositionY = ((x - 1) * 110) + 120;
    plantSprite.setPosition(PositionX, PositionY);
    plantSprite.setScale(0.14f, 0.14f);

    projectileCount = maxProjectiles;
    for (int i = 0; i < maxProjectiles; i += 2)
    {
        pea[i] = new Projectile(PositionX, PositionY, projectileSpeed, "repeater");
        pea[i + 1] = new Projectile(PositionX + 40, PositionY, projectileSpeed, "repeater");
    }
}

void Repeater::draw(RenderWindow& window)
{
    window.draw(plantSprite);
    for (int i = 0; i < projectileCount; ++i) 
    {
        pea[i]->draw(window);
        pea[i]->moveProjectile();
        managePeas();
    }
}

Repeater::~Repeater()
{
}

void Repeater::managePeas() 
{
    sf::Time elapsed = clock.getElapsedTime();
    if (elapsed.asSeconds() >= 3.0f) {

        for (int i = 0; i < projectileCount; ++i) 
        {
            if (pea[i]->getX() > 1300)
            {
                delete pea[i];

                for (int j = i; j < projectileCount - 1; ++j) {
                    pea[j] = pea[j + 1];
                }
                --projectileCount;
            }
        }
        if (projectileCount < maxProjectiles - 2)  // Make sure there is space for two peas
        {
            pea[projectileCount] = new Projectile(PositionX, PositionY, projectileSpeed, "repeater");
            ++projectileCount;
            pea[projectileCount] = new Projectile(PositionX + 40, PositionY, projectileSpeed, "repeater");
            ++projectileCount;
        }
        clock.restart();
    }
}