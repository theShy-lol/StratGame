#include "Weapon.h"
#include<SFML\Graphics.hpp>
#include<iostream>

Weapon::Weapon() {
	if (!this->frontT.loadFromFile("Sprites/front.png"))
		std::cout << "Problem loading the boomerang\n";
	this->frontT.setSmooth(true);
	this->front.setTexture(this->frontT);
	this->front.setScale(sf::Vector2f(4, 4));
	
}

void Weapon::draw(sf::RenderWindow& r) {
	r.draw(this->front);
}

void Weapon::setPosition(float x, float y) {
	this->front.setPosition(x, y);
}

void Weapon::setOrigin(float x, float y) {
	this->front.setOrigin(x, y);
}

void Weapon::resetHits() {
	this->hitEnemies.clear();
}