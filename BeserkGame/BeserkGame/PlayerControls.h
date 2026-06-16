#pragma once
#include <iostream>
#include <conio.h>

class Player;

struct CombatMenuC
{
	
	CombatMenuC(Player& player)
	{
		OnStart(player);
	}

	void OnStart(Player& player);
};

