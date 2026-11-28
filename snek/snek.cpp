
#include "snek.h"

using namespace std;

int main()
{
	StartMenu();
	AskPlayerName();
	Setup();

	while (!GameOver) {
		Input();
		Logic();
		system("cls");
		Draw();
		Sleep(120);
	}

	GameOverScreen();
	//SaveLeaderboard();
	system("pause");
	return 0;
}
