#include "EnemyWeapons.h"
#include <SFML/Graphics.hpp>
#include <iostream>

EnemyWeapons::EnemyWeapons() {
	if (!this->texture.loadFromFile("Sprites/arma.png"))
		std::cout << "Problem loading the sabie\n";
	this->texture.setSmooth(true);
	this->weapon.setTexture(this->texture);
	this->weapon.scale(0.6, 0.7);
	sf::FloatRect bounds = this->weapon.getGlobalBounds();
	this->weapon.setOrigin(bounds.width / 2.f, bounds.height);
}

void EnemyWeapons::resetHits(){
	return;
}

bool EnemyWeapons::registerHit(int animalID) {
	return true;
}

void EnemyWeapons::draw(sf::RenderWindow& r) {
	r.draw(this->weapon);
}