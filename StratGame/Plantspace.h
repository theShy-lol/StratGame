#pragma once
#include<iostream>
#include<SFML/Graphics.hpp>
#include<vector>

class Plantspace {
public:
	Plantspace();
	void draw(sf::RenderWindow& r);
private:
	std::vector<sf::RectangleShape> space;
	int numberOfSpace = 6;
};