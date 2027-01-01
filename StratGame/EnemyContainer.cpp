#include "EnemyContainer.h"
#include<SFML/Graphics.hpp>
#include<iostream>
#include"Grassblock.h"

EnemyContainer::EnemyContainer() {
	this->enemies.reserve(capacity);
	this->enemies.emplace_back();
	this->enemies.back().getEnemy().setPosition(1500, 460);

}
void EnemyContainer::draw(sf::RenderWindow& r) {
	for (auto& i : enemies) {
		i.draw(r);
		this->enemyWeapon.draw(r);
	}
}
void EnemyContainer::move(float dt) {
	for (auto& i : enemies) {
		i.getEnemy().move(-moveSpeed * dt, 0.0f);
		this->enemyWeapon.setOrigin(250, 150);
		this->enemyWeapon.getWeapon().setPosition(i.getEnemy().getPosition().x,
			i.getEnemy().getPosition().y + 60);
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

void EnemyContainer::attack(float dt) {
	for (auto& i : enemies) {
		if (i.getSeen()) {
			this->enemyWeapon.getWeapon().rotate(-45 * dt);
		}
	}
}