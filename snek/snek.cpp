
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
	//SaveLeaderboard(); // zatim nefunguje a dela bordel v mainu
	system("pause");
	return 0;
}
