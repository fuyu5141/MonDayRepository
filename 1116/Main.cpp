#include<iostream>
#include<memory>
#include"Enemy.h"
using namespace std;


int main(void)
{
	shared_ptr<Enemy> enemy = make_shared<Enemy>("スライム");

	cout << "所有者の数:" << enemy.use_count() << "\n";
		
	{
		shared_ptr<Enemy> enemyB = enemy;
		
		cout << "コピー後の数:" << enemy.use_count() << "\n";

		enemyB->Draw();
	}

	enemy->Draw();


	return 0;
}