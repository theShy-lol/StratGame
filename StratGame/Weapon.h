#pragma once
#include<SFML\Graphics.hpp>


class Weapon{
public:
	Weapon(int d, int range);

	void draw(sf::RenderWindow& r);
	void setPosition(float x, float y);

	sf::Sprite& getFront() { return this->front; };
	sf::Sprite& getBack() { return this->back; };

private:
	sf::Sprite front;
	sf::Sprite back;

	sf::Texture frontT;
	sf::Texture backT;

	int damage;
	int range;


};

