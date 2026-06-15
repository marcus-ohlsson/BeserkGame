#include "MapSystem.h"
#include <iostream>
void MapSystem::CreateWorld(int Lenght, int Hight)
{

	Map.clear();
	Map.reserve(Lenght * Hight);
	int Roomindex;
	for (int y = 0; y < Hight; ++y) 
	{
		for (int x = 0; x < Lenght; ++x)
		{
			Map.emplace_back(Roomindex, false, VectorInt2D(x, y));
			Roomindex++;
		}
	}
	
}

void MapSystem::DebugPrintMap()
{
	for (int y = 0; y < size.Y; ++y)
	{
		for (int x = 0; x < size.X; ++x)
		{
			std::cout << " X ";
		}

		std::cout << '\n';
	}
}
