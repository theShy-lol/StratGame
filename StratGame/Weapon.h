#pragma once
#include<SFML\Graphics.hpp>


class Weapon{
public:
	Weapon();

	void draw(sf::RenderWindow& r);
	void setPosition(float x, float y);
	void setOrigin(float x, float y);

	sf::Sprite& getFront() { return this->front; };

private:
	sf::Sprite front;

	sf::Texture frontT;

	int damage = 10;


};

