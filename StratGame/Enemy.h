#pragma once
#include<SFML/Graphics.hpp>

class Enemy {
public:
	Enemy();
	void draw(sf::RenderWindow& r);
private:
	sf::Sprite sprite;
	sf::Texture texture;
};