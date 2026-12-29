#pragma once
#include <unordered_set>
#include<SFML\Graphics.hpp>


class Weapon{
public:
	Weapon();

	virtual void draw(sf::RenderWindow& r);
	void setPosition(float x, float y);
	void setOrigin(float x, float y);
	virtual void resetHits();

	sf::Sprite& getFront() { return this->front; };

	int getDamage() const { return this->damage; };

	virtual bool registerHit(int enemyID) { return hitEnemies.insert(enemyID).second; } 
private:
	sf::Sprite front;

	sf::Texture frontT;

	int damage = 10;

	std::unordered_set<int> hitEnemies;
};

