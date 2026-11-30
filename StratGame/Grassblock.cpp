#include<SFML/Graphics.hpp>
#include"Grassblock.h"

Grassblock::Grassblock() {
	this->block.setFillColor(sf::Color::Green);
	this->block.setOutlineColor(sf::Color::Black);
}

sf::RectangleShape Grassblock::getBlock() {
	return this->block;
}

void Grassblock::draw(sf::RenderWindow& r) {
	r.draw(this->block);
}