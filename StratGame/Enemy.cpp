#include "Enemy.h"
#include "Constants.h"
#include <SFML/Graphics.hpp>
#include <iostream>

Enemy::Enemy() {
	this->id = this->nextId++;
	const int distance = 400;
	if (!this->texture.loadFromFile("Sprites/robot.png"))
		std::cout << "Error loading robot texture\n";
	this->sprite.setTexture(this->texture);
	this->sprite.setScale(sf::Vector2f(0.09f, 0.09f));
}

void Enemy::draw(sf::RenderWindow& r) {
	r.draw(this->sprite);
}

void Enemy::die() {
	if (this->health <= 0) {
		this->sprite.scale(0.0f, 0.0f);
	}
}

void Enemy::takeDamage(int damage) {
	this->health -= damage;
}

void Enemy::checkCollision(AnimalContainer& animals) {
	sf::FloatRect enemieBounds = this->sprite.getGlobalBounds();
	for (auto& animal : animals.getAnimals()) {
		sf::FloatRect animalBounds = animal.getAnimal().getGlobalBounds();
		float x = animalBounds.left + animalBounds.width;
		float y = this->sprite.getPosition().y;
		if (enemieBounds.intersects(animalBounds)) {
			this->inFront = true;
			this->sprite.setPosition(x, y);
		}

	}
}