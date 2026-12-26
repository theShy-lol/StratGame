#pragma once
#include<SFML/Graphics.hpp>

class Enemy {
public:
	Enemy();

	//Void
	void draw(sf::RenderWindow& r);
	void die();
	void takeDamage(int damage);

	//Geters
	sf::Sprite& getEnemy() { return this->sprite; };

private:
	sf::Sprite sprite;
	sf::Texture texture;

	int health = 10;
};