#pragma once
#include <unordered_set>
#include<SFML\Graphics.hpp>


class Weapon{
public:
	Weapon();

	void draw(sf::RenderWindow& r);
	void setPosition(float x, float y);
	void setOrigin(float x, float y);
	void resetHits();

	sf::Sprite& getFront() { return this->front; };

	int getDamage() const { return this->damage; };

	bool registerHit(int enemyID) { return hitEnemies.insert(enemyID).second; }
private:
	sf::Sprite front;

	sf::Texture frontT;

	int damage = 10;

	std::unordered_set<int> hitEnemies;
};

