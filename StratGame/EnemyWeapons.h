#pragma once
#include"Weapon.h"
#include<SFML/Graphics.hpp>

class EnemyWeapons : public Weapon
{
public:
	EnemyWeapons();

	void resetHits() override;
	void draw(sf::RenderWindow& r) override;

	bool registerHit(int animalID) override;
	
	sf::Sprite& getWeapon() { return this->weapon; }
private:
	sf::Sprite weapon;

	sf::Texture texture;
};

