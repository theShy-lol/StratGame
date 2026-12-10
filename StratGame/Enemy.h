#pragma once
#include<SFML/Graphics.hpp>

class Enemy {
public:
	Enemy();
	void draw(sf::RenderWindow& r);
	sf::Sprite& getEnemy() { return this->sprite; };
private:
	sf::Sprite sprite;
	sf::Texture texture;
};