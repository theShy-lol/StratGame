#pragma once
#include<iostream>
#include<SFML/Graphics.hpp>
#include<vector>
#include"Grassblock.h"

class BackGround {
public:
	BackGround();
	void draw(sf::RenderWindow& r);
	void drawGrass(sf::RenderWindow& r);
	std::vector<Grassblock>& getBackground() { return this->grass; };
private:
	sf::RectangleShape background;
	std::vector<Grassblock> grass;
	int numberOfBlocks = 10 * 5;
};