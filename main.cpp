#include "Engine.h"

int main(int argc, char* argv[])
{
	while (bRunning)
	{
		Input();
		Tick();
		Render();
	}
	
	return 0;
}