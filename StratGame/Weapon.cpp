#include "Weapon.h"
#include<SFML\Graphics.hpp>
#include<iostream>

Weapon::Weapon(int d) {
	this->damage = d;
	if (!this->frontT.loadFromFile("Sprites/front.png"))
		std::cout << "Problem loading the boomerang\n";
	if (!this->backT.loadFromFile("Sprites/back.png"))
		std::cout << "Problem loading the boomerang\n";
	this->front.setTexture(this->frontT);
	this->back.setTexture(this->backT);
}

void Weapon::draw(sf::RenderWindow& r) {
	r.draw(this->front);
	r.draw(this->back);
}

void Weapon::setPosition(int x, int y) {
	this->front.setPosition(x, y);
}
