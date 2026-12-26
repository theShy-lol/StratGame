#pragma once
#include<iostream>
#include<SFML/Graphics.hpp>
#include<vector>
#include"Grassblock.h"
#include"Weapon.h"

class Animals {
public:
	Animals();

	void draw(sf::RenderWindow& r);
	void attack(float dt);
	void reset_weapon(int animalPositionX, int animalPositionY, sf::Sprite& animal);

	sf::Sprite& getAnimal() { return this->sprite; };
	sf::Sprite& getWeapon() { for(auto& i : weapons) return i.getFront(); };
private:
	std::vector<Weapon> weapons;

	sf::Sprite sprite;
	sf::Texture texture;
	sf::Sprite takenSprite;

	int cost = 50;
	int life = 5;
	int damage = 10;
	int range = 140 * 5;
	int velocityX = 300;
};