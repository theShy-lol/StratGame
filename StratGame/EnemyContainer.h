#pragma once
#include"Enemy.h"
#include"Grassblock.h"
#include<SFML/Graphics.hpp>

class EnemyContainer
{
public:
	EnemyContainer();

	void draw(sf::RenderWindow& r);
	void move(float dt);
private:
	std::vector<Enemy> enemies;
	int capacity = 30;
	int moveSpeed = 100;
};

