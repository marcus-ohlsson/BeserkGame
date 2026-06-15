#pragma once

#include <iostream>
class Character
{
public:
	int CurrentHealth;
	int MaxHealth;
	std::string Name;
	int AttackPower;
	int AttackSpeed;

	Character(int health = 100, std::string name = "Hero" , int DMGPower = -10, int speed = 4)
	{
		//sets health verbals
		CurrentHealth = health;
		MaxHealth = health;

		//set my name
		Name = name;

		//set stats
		AttackPower = DMGPower;

		AttackSpeed = speed;

	}

	//*** Functions ***
	virtual void ChangeHealth(int amount = 0);
	virtual void Attack(Character &Target);
	virtual void Death();
	bool GetAliveStatus();

	//Debug Scripts only
	void DebugPrintHealth();

private:
	bool IsAlive = true;
};

