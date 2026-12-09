#include<iostream>
#include<SFML/Graphics.hpp>
#include<vector>
#include"Animals.h"
#include"Grassblock.h"

Animals::Animals() : weapon(this->damage) {
	if (!this->texture.loadFromFile("Sprites/racoon.png")) {
		std::cout << "Problem loading the racoon sprite";
	}
	this->sprite.setTexture(this->texture);
	this->weapon.setPosition(this->sprite.getPosition().x, this->sprite.getPosition().y);
}

void Animals::draw(sf::RenderWindow& r) {
	r.draw(this->sprite);
	this->weapon.draw(r);
}




