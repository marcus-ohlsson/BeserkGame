#include "Character.h"

void Character::ChangeHealth(int amount)
{
	CurrentHealth += amount;

	if (CurrentHealth > MaxHealth)
	{
		CurrentHealth = MaxHealth;
	}
	else if (CurrentHealth <= 0) 
	{
		Death();
	}

}

void Character::Attack(Character &Target)
{
	Target.ChangeHealth(AttackPower);
}


void Character::Death()
{
	std::cout << Name << " is dead" << "\n";
	IsAlive = false;
}

bool Character::GetAliveStatus()
{
	return IsAlive;
}


//Debug scripts 
void Character::DebugPrintHealth()
{
	std::cout << Name <<" : Current health is : " << CurrentHealth << " : Max Health is : " << MaxHealth << "\n";
}
