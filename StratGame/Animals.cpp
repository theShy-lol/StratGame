#include<iostream>
#include<SFML/Graphics.hpp>
#include<vector>
#include"Animals.h"
#include"Grassblock.h"

Animals::Animals() : weapon(this->damage, this->range) {
	if (!this->texture.loadFromFile("Sprites/racoon.png")) {
		std::cout << "Problem loading the racoon sprite";
	}
	this->sprite.setTexture(this->texture);
}

void Animals::draw(sf::RenderWindow& r) {
	r.draw(this->sprite);
	this->weapon.draw(r);
}

void Animals::attack(float dt) {
	weapon.getFront().rotate(45 * dt);
	weapon.getFront().move(velocityX * dt, 0.0f);
}

void Animals::recoil() {
	if (weapon.getFront().getPosition().x  + this->sprite.getPosition().x > range)
		this->velocityX = -velocityX;
}



