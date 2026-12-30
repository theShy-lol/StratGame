#pragma once
#include<SFML/Graphics.hpp>
#include"AnimalContainer.h"


class Enemy {
public:
	Enemy();

	//Void
	void draw(sf::RenderWindow& r);
	void die();
	void takeDamage(int damage);
	void checkCollision(AnimalContainer& animals);

	//Geters
	sf::Sprite& getEnemy() { return this->sprite; }

	int getHealth() const{ return this->health; }
	int getID() const { return this->id; }
	bool getSeen() const{ return this->inFront; }
private:
	sf::Sprite sprite;
	sf::Texture texture;

	int health = 40;
	int id;
	inline static int nextId = 0;
	
	bool inFront = false;
	
};