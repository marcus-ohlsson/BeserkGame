#include "BattleSystem.h"

void BattleSystem::Battle()
{
	if (!player.GetAliveStatus()) 
	{
		std::cout << "Player is dead" << "\n";
		return;
	}
	else if (!enemy.GetAliveStatus()) 
	{
		std::cout << "enemy is dead" << "\n";
		return;
	}
	else if (isSecoundTurn) 
	{
		isSecoundTurn = false;
		if (enemy.AttackSpeed > player.AttackSpeed) 
		{
			player.PlayerTurnCombat(enemy);
			enemy.DebugPrintHealth();
		}
		else 
		{
			enemy.EnemyTurnCombat(player);
			player.DebugPrintHealth();
		}
		
	}
	else if(enemy.AttackSpeed > player.AttackSpeed)
	{
		enemy.EnemyTurnCombat(player);
		player.DebugPrintHealth();
		isSecoundTurn = true;
	}
	else
	{
		player.PlayerTurnCombat(enemy);
		enemy.DebugPrintHealth();
		isSecoundTurn = true;
	}

	Battle();

}
