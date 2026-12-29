#include "EnemyWeapons.h"
#include <SFML/Graphics.hpp>
#include <iostream>

EnemyWeapons::EnemyWeapons() {
	if (!this->texture.loadFromFile("Sprites/SabieRobot1.png"))
		std::cout << "Problem loading the boomerang\n";
	this->texture.setSmooth(true);
	this->weapon.setTexture(this->texture);
	this->weapon.scale(0.2, 0.3);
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