#include <iostream>
#include <conio.h>

#include "Engine.h"
#include "Battle.h"

using namespace std;


int Map[MAX_Y_SIZE][MAX_X_SIZE] =
{
	{1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
	{1, 0, 0, 0, 0, 0, 0, 0, 0, 1},
	{1, 0, 0, 0, 1, 0, 0, 0, 0, 1},
	{1, 0, 0, 0, 1, 0, 0, 0, 0, 1},
	{1, 0, 0, 0, 1, 0, 0, 0, 0, 1},
	{1, 0, 0, 0, 1, 0, 0, 0, 0, 1},
	{1, 0, 0, 0, 1, 0, 0, 0, 0, 1},
	{1, 0, 0, 0, 0, 0, 0, 0, 0, 1},
	{1, 0, 0, 0, 0, 0, 0, 0, 0, 1},
	{1, 1, 1, 1, 1, 1, 1, 1, 1, 1}
};

char MapData[10] = { ' ', '#', };

bool bRunning = true;

int MonterExcuteMoveTick = 15;
int MonsterTickCount = 1;

int NextPlayerX = 0;
int NextPlayerY = 0;
int NextMonsterX = 0;
int NextMonsterY = 0;


FCharacterInfo PlayerInfo{ 1, 1, 'P', 30, 100, 10 };
FCharacterInfo MonsterInfo{ 8, 8, 'M', 30, 50, 5 };

int Key = 0;

//Implementaion, Define

void Input()
{
	Key = 0;

	if (_kbhit())
	{
		Key = _getch();
		//Tick
		Key = tolower(Key);
	}
}

void Render()
{
	//Render
	system("cls");
	for (int Y = 0; Y < MAX_Y_SIZE; ++Y)
	{
		for (int X = 0; X < MAX_X_SIZE; ++X)
		{
			if (PlayerInfo.Location.X == X &&
				PlayerInfo.Location.Y == Y)
			{
				cout << PlayerInfo.Shape << " ";
			}
			else if (MonsterInfo.Location.X == X &&
				MonsterInfo.Location.Y == Y)
			{
				cout << MonsterInfo.Shape << " ";
			}
			else
			{
				cout << MapData[Map[Y][X]] << " ";
			}
		}
		cout << endl;
	}

	cout << MonsterInfo.Location.X << ", "
		<< MonsterInfo.Location.Y << endl;
}

void Tick()
{
	NextPlayerX = PlayerInfo.Location.X;
	NextPlayerY = PlayerInfo.Location.Y;
	NextMonsterX = MonsterInfo.Location.X;
	NextMonsterY = MonsterInfo.Location.Y;

	if (Key == 'w')
	{
		NextPlayerY--;
	}
	if (Key == 's')
	{
		NextPlayerY++;
	}
	if (Key == 'a')
	{
		NextPlayerX--;
	}
	if (Key == 'd')
	{
		NextPlayerX++;
	}
	if (Key == 27) //esc
	{
		bRunning = false;
	}

	if (MonsterTickCount % MonterExcuteMoveTick == 0)
	{
		MonsterTickCount = 0;
		int Direction = rand() % 4; // 0 ~ 3

		if (Direction == 0)
		{
			NextMonsterY--;
		}
		else if (Direction == 1)
		{
			NextMonsterY++;
		}
		else if (Direction == 2)
		{
			NextMonsterX--;
		}
		else if (Direction == 3)
		{
			NextMonsterX++;
		}
	}

	//Predict
	if (0 == Map[NextPlayerY][NextPlayerX])
	{
		PlayerInfo.Location.X = NextPlayerX;
		PlayerInfo.Location.Y = NextPlayerY;
	}

	if (0 == Map[NextMonsterY][NextMonsterX])
	{
		MonsterInfo.Location.X = NextMonsterX;
		MonsterInfo.Location.Y = NextMonsterY;
	}

	//충돌 판정
	if (MonsterInfo.Location.X == PlayerInfo.Location.X &&
		MonsterInfo.Location.Y == PlayerInfo.Location.Y)
	{
		if (Battle())
		{
			//Respawn
		}
		else
		{
			bRunning = false;
		}
		//죽던가?
		//bRunning = false;
	}

	MonsterTickCount++;
}


