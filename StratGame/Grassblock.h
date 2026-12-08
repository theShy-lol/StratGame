#pragma once
#include<SFML/Graphics.hpp>

class Grassblock {
public:
	Grassblock();
	void draw(sf::RenderWindow& r);
	sf::RectangleShape& getBlock();
	void isOcuped (bool value) { this->isOcupied = value; };
	bool ocupid() const{ return this->isOcupied; };
private:
	sf::RectangleShape block;
	bool isOcupied = false;
};