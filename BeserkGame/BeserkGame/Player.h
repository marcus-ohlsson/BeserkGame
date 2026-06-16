#pragma once
#include "Character.h"
class EnemyBase;
class Player :
    public Character
{
public:
    Player() : Character()
    {
        CurrentHealth = 200;
        MaxHealth = 200;
        AttackPower = -15;
        Name = "Guts";
        AttackSpeed = 4;
    }

    //*** Functions ***
    void PlayerTurnCombat(EnemyBase& enemy);
};

