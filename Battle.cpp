#include <iostream>
#include <conio.h>

#include "Engine.h"
#include "Battle.h"

using namespace std;

void Respawn()
{
	MonsterInfo.Location.X = rand() % 8 + 1;
	MonsterInfo.Location.Y = rand() % 8 + 1;
	MonsterInfo.HP = 50;

}


bool Battle()
{
	int Type = 0;

	//어제 했던 전투 구현
	while (PlayerInfo.HP > 0 && MonsterInfo.HP > 0)
	{
		BattleInput();
		BattleTick();
		BattleRender();
	}

	return BattleEndPlay();
}

void BattleInput()
{
	Key = 0;
	//Input
	Key = _getch();
}

bool BattleTick()
{
	float AddtiveEffect = 0.0f;

	if (Key == '1')
	{

	}
	else if (Key == '2')
	{
		AddtiveEffect = 0.3f;
	}
	else
	{
		return false;
	}


	float PlayerPecent = (float)(rand() % 100 + 1) / 100.0f;
	float MonsterPecent = (float)(rand() % 100 + 1) / 100.0f;

	//Tick
	float RealPercent = (1.0f - AddtiveEffect);
	float MonsterDamage = (PlayerInfo.Attack * PlayerPecent) * RealPercent;
	float PlayerDamage = (MonsterInfo.Attack * MonsterPecent) * RealPercent;

	MonsterInfo.HP -= (int)PlayerDamage;
	PlayerInfo.HP -= (int)MonsterDamage;


	PlayerInfo.HP = PlayerInfo.HP < 0 ? 0 : PlayerInfo.HP;
	MonsterInfo.HP = MonsterInfo.HP < 0 ? 0 : MonsterInfo.HP;

	return true;

}

void BattleRender()
{
	//Render
	system("cls");
	cout << "Player HP :" << PlayerInfo.HP << endl;
	cout << "Monster HP : " << MonsterInfo.HP << endl;
	cout << "1 : 공격, 2 : 방어 ?" << endl;
}

bool BattleEndPlay()
{
	bool bResult = false;
	if (PlayerInfo.HP == 0 && MonsterInfo.HP == 0)
	{
		cout << "You die." << endl;
	}
	else if (MonsterInfo.HP == 0)
	{
		cout << "Victory" << endl;
		bResult = true;
		Respawn();
	}
	else //PlayerHP = 0;
	{
		cout << "You die." << endl;
	}

	_getch();

	return bResult;
}