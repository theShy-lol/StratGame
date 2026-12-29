#include "EnemyContainer.h"
#include<SFML/Graphics.hpp>
#include<iostream>
#include"Grassblock.h"

EnemyContainer::EnemyContainer() {
	this->enemies.reserve(capacity);
	this->enemies.emplace_back();
	this->enemies.back().getEnemy().setPosition(1500, 460);
	enemyWeapon.setPosition(this->enemies.back().getEnemy().getPosition().x,
		this->enemies.back().getEnemy().getPosition().y);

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

void EnemyContainer::takeDamage(Weapon& weapon, int damage) {
	sf::FloatRect weaponBounds = weapon.getFront().getGlobalBounds();
	for (auto& i : enemies) {
		sf::FloatRect enemyBounds = i.getEnemy().getGlobalBounds();
		if (enemyBounds.intersects(weaponBounds)) {
			if (weapon.registerHit(i.getID())) {
				i.takeDamage(damage);
				i.die();
			}
		}
	}
}

void EnemyContainer::checkCol(AnimalContainer& a) {
	for (auto& i : enemies) {
		i.checkCollision(a);
	}
}