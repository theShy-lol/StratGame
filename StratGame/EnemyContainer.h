#pragma once
#include"Enemy.h"
#include"Weapon.h"
#include"Grassblock.h"
#include<SFML/Graphics.hpp>

class EnemyContainer
{
public:
	EnemyContainer();

	void draw(sf::RenderWindow& r);
	void move(float dt);
	void takeDamage(Weapon& weapon, int damage);
private:
	std::vector<Enemy> enemies;
	int capacity = 30;
	int moveSpeed = 100;
};

