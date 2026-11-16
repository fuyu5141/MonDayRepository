#include "Enemy.h"
using namespace std;

Enemy::Enemy(const string& name) : name(name),hp(10)
{
	cout << name << "‚ªoŒ»‚µ‚½\n";
}

Enemy::~Enemy()
{
	cout << name << "‚ª”jŠü‚³‚ê‚Ü‚µ‚½ \n";
}


void Enemy::Draw() const
{
	cout << "–¼‘O:" << name << "\n";

	cout << "HP:" << hp << "\n";
}