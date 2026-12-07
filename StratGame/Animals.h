#pragma once
#include<iostream>
#include<SFML/Graphics.hpp>
#include<vector>
#include"Grassblock.h"

class Animals {
public:
	Animals();
	void draw(sf::RenderWindow& r);
	sf::Sprite& getAnimal() { return this->sprite; };
private:
	sf::Sprite sprite;
	sf::Texture texture;
	sf::Sprite takenSprite;
	int cost = 50;
	int life = 5;
};