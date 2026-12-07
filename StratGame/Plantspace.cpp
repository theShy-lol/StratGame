#include<iostream>
#include<SFML/Graphics.hpp>
#include"Plantspace.h"
#include"Constants.h"

Plantspace::Plantspace() {
	float x = 400.f;
	float y = 0.f;
	this->space.reserve(this->numberOfSpace);
	for (int i = 0; i < this->numberOfSpace; ++i) {
		this->space.emplace_back();
		this->space[i].setPosition(sf::Vector2f(x, y));
		this->space[i].setOutlineThickness(1.f);
		this->space[i].setOutlineColor(sf::Color::Blue);
		this->space[i].setSize(sf::Vector2f(150.f, 175.f));
		this->space[i].setFillColor(sf::Color::Green);
		x += 150.f;
	}

}

void Plantspace::draw(sf::RenderWindow& r) {
	for(auto& i : this->space)
		r.draw(i);
}