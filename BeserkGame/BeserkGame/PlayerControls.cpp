#include "PlayerControls.h"
#include <algorithm>


void CombatMenuC::OnStart(Player& player)
{
	std::string tempMenu1 = "> Attack \n  UseItem  \n  Defend";
	std::string tempMenu2 = "  Attack \n> UseItem  \n  Defend";
	std::string tempMenu3 = "  Attack \n  UseItem  \n> Defend";
	bool confirmed = false;
	int choice = 0;

	
	

	while (!confirmed)
	{
		system("cls");

		switch (choice)
		{
		default:
			break;
		case 0:
			std::cout << tempMenu1 << "\n";
			break;
		case 1:
			std::cout << tempMenu2 << "\n";
			break;
		case 2:
			std::cout << tempMenu3 << "\n";
			break;
		}



		int key = _getch();

		//arrow key return
		if (key == 0 || key == 224)
		{
			key = _getch();

			if (key == 72)// Up Key
			{
				--choice;
			}
			else if (key == 80) //DownKey
			{
				++choice;
			}

		}
		else if (key == 13) // Enter
		{
			confirmed = true;
		}

		choice = std::clamp(choice, 0, 2);

		
	}
	
}










