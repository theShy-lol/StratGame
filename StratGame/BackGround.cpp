#include<SFML/Graphics.hpp>
#include"BackGround.h"
#include<iostream>

BackGround::BackGround() {
	this->background.setFillColor(sf::Color::White);
	this->background.setSize(sf::Vector2f(1400.f, 700.f));
	this->background.setPosition(300.f, 350.f);
}

void BackGround::draw(sf::RenderWindow& r) {
	r.draw(this->background);
}