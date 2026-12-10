#include "Weapon.h"
#include<SFML\Graphics.hpp>
#include<iostream>

Weapon::Weapon(int d, int range) {
	this->damage = d;
	this->range = range;
	if (!this->frontT.loadFromFile("Sprites/front.png"))
		std::cout << "Problem loading the boomerang\n";
	if (!this->backT.loadFromFile("Sprites/back.png"))
		std::cout << "Problem loading the boomerang\n";
	this->frontT.setSmooth(true);
	this->front.setTexture(this->frontT);
	this->front.setScale(sf::Vector2f(4, 4));
	this->back.setTexture(this->backT);
}

void Weapon::draw(sf::RenderWindow& r) {
	r.draw(this->front);
}

void Weapon::setPosition(float x, float y) {
	this->front.setPosition(x, y);
}

