#pragma once
#include<iostream>
#include<SFML/Graphics.hpp>


class BackGround {
public:
	BackGround();
	void draw(sf::RenderWindow& r);
private:
	sf::RectangleShape background;
	
};