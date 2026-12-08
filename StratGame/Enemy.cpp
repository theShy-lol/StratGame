#include "Enemy.h"
#include "Constants.h"
#include<SFML/Graphics.hpp>
#include<iostream>

Enemy::Enemy() {
	const int distance = 400;
	if (!this->texture.loadFromFile("Sprites/robot.png"))
		std::cout << "Error loading robot texture\n";
	this->sprite.setTexture(this->texture);
	this->sprite.setScale(sf::Vector2f(0.1f, 0.1));
	this->sprite.setPosition(sf::Vector2f(SCREEN_WIDTH - distance, SCREEN_HEIGHT / 2));
}

void Enemy::draw(sf::RenderWindow& r) {
	r.draw(this->sprite);
}