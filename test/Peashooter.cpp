#include "Peashooter.h"

Peashooter::Peashooter(int x, int y)
{

    cout << "x:" << x << " y:" << y << endl;
    std::cout << "Peashooter created" << std::endl;
    plantTexture.loadFromFile("../Images/peashooter.png");
    plantSprite.setTexture(plantTexture);


    PositionX = ((y - 1) * 90) + 230;
    PositionY = ((x - 1) * 110) + 120;
    std::cout << "X: " << PositionX << " Y: " << PositionY << std::endl;

    plantSprite.setPosition(PositionX, PositionY);
    plantSprite.setScale(0.19, 0.19f);

    projectileCount = 3;
    for (int i = 0; i < maxProjectiles; ++i)
    {
        pea[i] = new Projectile(PositionX, PositionY, projectileSpeed, "peashooter"); 
    }

}

void Peashooter::draw(RenderWindow& window)

{
    window.draw(plantSprite);
    for (int i = 0; i < projectileCount; ++i) 
    {
        pea[i]->draw(window);
        pea[i]->moveProjectile();
        managePeas();

    }
}

Peashooter::~Peashooter()
{
    for (int i = 0; i < projectileCount; ++i) 
    {
        delete pea[i];
    }
    delete[] pea;
}

void Peashooter::managePeas() 
{
    sf::Time elapsed = clock.getElapsedTime();
    dropTime = (rand() % 8) + 1;
    if (elapsed.asSeconds() >= dropTime) 
    {

        for (int i = 0; i < projectileCount; ++i) 
        {
            if (pea[i]->getX() > 1300)
            {
                delete pea[i];

                for (int j = i; j < projectileCount - 1; ++j) 
                {
                    pea[j] = pea[j + 1];
                }
                --projectileCount;
            }
        }
        if (projectileCount < 3)
        {
            pea[projectileCount] = new Projectile(PositionX, PositionY, projectileSpeed, "peashooter");
            ++projectileCount;
        }

        clock.restart();
    }
}