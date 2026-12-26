#include "EnemyContainer.h"
#include<SFML/Graphics.hpp>
#include"Grassblock.h"

EnemyContainer::EnemyContainer() {
	this->enemies.reserve(capacity);
	for (int i = 0; i < capacity; ++i) {
		this->enemies.emplace_back();
		this->enemies[i].getEnemy().setPosition(1500, 460);
	}
}
void EnemyContainer::draw(sf::RenderWindow& r) {
	for (auto& i : enemies) {
		i.draw(r);
	}
}
void EnemyContainer::move(float dt) {
	for (auto& i : enemies) {
		i.getEnemy().move(-moveSpeed * dt, 0.0f);
	}
}
