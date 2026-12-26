#include<iostream>
#include<SFML/Graphics.hpp>
#include<vector>
#include"Animals.h"
#include"Grassblock.h"

Animals::Animals()  {
	if (!this->texture.loadFromFile("Sprites/racoon.png")) {
		std::cout << "Problem loading the racoon sprite";
	}
	sf::FloatRect bounds = this->sprite.getGlobalBounds();
	this->sprite.setTexture(this->texture);
	this->weapons.reserve(4);
	for (int i = 0; i < 4; ++i) {
		this->weapons.emplace_back();
	}
}

void Animals::draw(sf::RenderWindow& r) {
	r.draw(this->sprite);
	for(auto& i: weapons)
		i.draw(r);
}

void Animals::attack(float dt) {
	for (auto& i : weapons) {
		i.getFront().rotate(10 + dt);
		i.getFront().move(velocityX * dt, 0.0f);
	}
}

void Animals::reset_weapon(int animalPositionX,int animalPositionY, sf::Sprite& animal) {
	const int treshHold = 1700;
	sf::FloatRect bounds = animal.getGlobalBounds();
	for (auto& i : weapons) {
		sf::FloatRect weaponBounds = i.getFront().getGlobalBounds();
		if(weaponBounds.left >= treshHold)
			i.getFront().setPosition(animalPositionX, animalPositionY);
	}
}





