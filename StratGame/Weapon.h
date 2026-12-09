#pragma once
#include<SFML\Graphics.hpp>

class Weapon{
public:
	Weapon(int d);
	void draw(sf::RenderWindow& r);
	void setPosition(int x, int y);
	sf::Sprite& getFront() { return this->front; };
	sf::Sprite& getBack() { return this->back; };
private:
	sf::Sprite front;
	sf::Sprite back;
	sf::Texture frontT;
	sf::Texture backT;
	int damage;
};

