#pragma once

#include "Character.h"

class Player;

class EnemyBase :
    public Character
{
public:
    
    EnemyBase() : Character()
    {
        CurrentHealth = 200;
        MaxHealth = 200;
        AttackPower = -10;
        Name = "BaseEnemy";
        AttackSpeed = 1;
    }

    //*** Functions ***
    virtual void EnemyTurnCombat(Player& Target);

};

