#pragma once
#include"Enemy.h"
#include"Weapon.h"
#include"Grassblock.h"
#include<SFML/Graphics.hpp>
#include "EnemyWeapons.h"

class EnemyContainer
{
public:
	EnemyContainer();

	void draw(sf::RenderWindow& r);
	void move(float dt);
	void takeDamage(Weapon& weapon, int damage);
	void checkCol(AnimalContainer& a);
	void attack(float dt);
private:
	std::vector<Enemy> enemies;
	int capacity = 30;
	int moveSpeed = 100;

	EnemyWeapons enemyWeapon;
};

