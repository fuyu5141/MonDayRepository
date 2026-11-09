#include<iostream>
#include "Enemy.h"
using namespace std;
int main(void)
{
	cout << "Game Start" << endl;

	//Enemy‚Ì¶¬
	// Enemy* enemy = new Enemy();

	unique_ptr<Enemy> enemy = make_unique<Enemy>();


	enemy->Update();
	enemy->Draw();

	//Enemy‚ÌŠJ•ú
	//delete enemy;
	//enemy = nullptr;

	cout << "Game End\n";

	return 0;

}