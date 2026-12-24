#include <iostream>
#include <conio.h> //콘솔 입출력

using namespace std;

#define MAX_Y_SIZE		10
#define MAX_X_SIZE		10

int main(int argc, char* argv[])
{
	int Map[MAX_Y_SIZE][MAX_X_SIZE] =
	{
		{1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
		{1, 0, 0, 1, 0, 0, 0, 0, 0, 1},
		{1, 0, 0, 0, 0, 0, 0, 0, 1, 1},
		{1, 1, 0, 0, 1, 0, 0, 0, 1, 1},
		{1, 0, 0, 0, 1, 0, 0, 0, 0, 1},
		{1, 1, 0, 0, 1, 1, 1, 0, 0, 1},
		{1, 0, 0, 0, 1, 0, 0, 0, 0, 1},
		{1, 0, 0, 0, 0, 0, 1, 1, 1, 1},
		{1, 0, 1, 0, 0, 0, 0, 0, 0, 1},
		{1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
	};

	char MapData[10] = { ' ', '#', };

	bool bRunning = true;

	int PlayerX = 1;
	int PlayerY = 1;

	while (bRunning)
	{
		//Input
		int Key;
		Key = _getch(); // 키 입력 대기
		
		if ((Key == 'w' || Key == 'W') && (Map[PlayerY - 1][PlayerX] != 1))
		{
			PlayerY -= 1;
		}
		else if ((Key == 's' || Key == 'S') && (Map[PlayerY + 1][PlayerX] != 1))
		{
			PlayerY += 1;
		}
		else if ((Key == 'a' || Key == 'A') && (Map[PlayerY][PlayerX - 1] != 1))
		{
			PlayerX -= 1;
		}
		else if ((Key == 'd' || Key == 'D') && (Map[PlayerY][PlayerX + 1] != 1))
		{
			PlayerX += 1;
		}

		//Tick


		//Render
		system("cls"); //화면 지우기. 실제로는 쓰지마
		for (int Y = 0; Y < MAX_Y_SIZE; Y++)
		{
			for (int X = 0; X < MAX_X_SIZE; X++)
			{
				if (PlayerX == X && PlayerY == Y)
				{
					cout << "P" << " ";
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