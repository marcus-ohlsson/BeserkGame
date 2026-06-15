#pragma once
#include "EnemyBase.h"
#include "Player.h"
class BattleSystem
{
public:
	BattleSystem(Player& p, EnemyBase& e)
		: player(p), enemy(e)
	{
	}

	void Battle();

private:
	bool isSecoundTurn = false;
	int TurnIndex = 0;

	Player& player;
	EnemyBase& enemy;
};

