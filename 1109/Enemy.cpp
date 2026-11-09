#include "Enemy.h"
#include<iostream>
using namespace std;
Enemy::Enemy()
{
	cout << "Enemy‚ð¶¬‚µ‚Ü‚µ‚½" << endl;
}

Enemy::~Enemy()
{
	cout << "Enemy‚ð”jŠü‚µ‚Ü‚µ‚½" << endl;
}

void Enemy::Update()
{
	cout << "Enemy‚ðXV‚µ‚Ü‚µ‚½" << endl;
}


void Enemy::Draw()
{
	cout << "Enemy‚ð•`‰æ‚µ‚Ü‚µ‚½" << endl;
}