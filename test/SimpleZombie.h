#pragma once
#include "Zombies.h"
class SimpleZombie :
    public Zombies
{
public:
    SimpleZombie();
    void moveZombie();
    void updateSprite();
};

