#pragma once

#define MAX_Y_SIZE		10
#define MAX_X_SIZE		10

extern int Map[MAX_Y_SIZE][MAX_X_SIZE];
extern char MapData[10];

extern bool bRunning;

//C++ compiler라서 지원됨.
struct FVector2D
{
	int X;
	int Y;
};

//c style struct 선언
typedef struct _CharacterInfo
{
	FVector2D Location;
	char Shape;
	int Attack;
	int HP;
	int Defence;
} FCharacterInfo;

extern FCharacterInfo PlayerInfo;
extern FCharacterInfo MonsterInfo;

extern int Key;

extern int MonterExcuteMoveTick;
extern int MonsterTickCount;

extern int NextPlayerX;
extern int NextPlayerY;
extern int NextMonsterX;
extern int NextMonsterY;


//Declare
void Input();
void Render();
void Tick();