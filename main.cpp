#include <iostream>
#include <conio.h> //콘솔 입출력

using namespace std;

#define MAX_Y_SIZE		10
#define MAX_X_SIZE		10

int main(int argc, char* argv[])
{
	srand((unsigned int)time(nullptr));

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

	//M
	char MapData[10] = { ' ', '#', };

	bool bRunning = true;

	int PlayerX = 1;
	int PlayerY = 1;
	char PlayerShape = 'P';

	int MonsterX = 8;
	int MonsterY = 8;
	char MonsterShape = 'M';

	while (bRunning)
	{
		//Input
		int Key = 0;
		int NextPlayerX = PlayerX;
		int NextPlayerY = PlayerY;
		int NextMonsterX = MonsterX;
		int NextMonsterY = MonsterY;

		if (_kbhit())
		{
			Key = _getch();
			//Tick
			Key = tolower(Key);
		}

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

		//몬스터 이동
		int MonsterRandomVec = rand() % 5;
		if (MonsterRandomVec == 1)
		{
			NextMonsterY -= 1;
		}
		if (MonsterRandomVec == 2)
		{
			NextMonsterY += 1;
		}
		if (MonsterRandomVec == 3)
		{
			NextMonsterX -= 1;
		}
		if (MonsterRandomVec == 4)
		{
			NextMonsterX += 1;
		}

		//Predict
		if (0 == Map[NextPlayerY][NextPlayerX])
		{
			PlayerX = NextPlayerX;
			PlayerY = NextPlayerY;
		}
		if (0 == Map[NextMonsterY][NextMonsterX])
		{
			MonsterX = NextMonsterX;
			MonsterY = NextMonsterY;
		}


		//Render
		system("cls");
		for (int Y = 0; Y < MAX_Y_SIZE; ++Y)
		{
			for (int X = 0; X < MAX_X_SIZE; ++X)
			{
				if (PlayerX == X && PlayerY == Y)
				{
					cout << PlayerShape << " ";
				}
				else if (MonsterX == X && MonsterY == Y)
				{
					cout << MonsterShape << " ";
				}
				else
				{
					cout << MapData[Map[Y][X]] << " ";
				}
			}
			cout << endl;
		}
	}


	return 0;
}