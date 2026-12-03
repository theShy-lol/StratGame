#pragma once
#include<SFML/Graphics.hpp>

class Grassblock {
public:
	Grassblock();
	void draw(sf::RenderWindow& r);
	sf::RectangleShape& getBlock();
private:
	sf::RectangleShape block;
};