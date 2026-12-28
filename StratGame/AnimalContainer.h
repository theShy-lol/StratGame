#pragma once
#include<SFML/Graphics.hpp>
#include<vector>
#include"Animals.h"
#include<optional>

class AnimalContainer {
public:
	AnimalContainer();

	void draw(sf::RenderWindow& r);
	void take(sf::RenderWindow& r);
	void put(std::vector<Grassblock>& grasse, sf::RenderWindow& r);
	void attack(float dt);
	void update(float dt, sf::RenderWindow& r);

	std::vector<Animals>& getAnimals() { return animals; }
private:
	std::vector<Animals> animals;
	std::vector<Animals> displayed;

	std::optional<Animals> selected;

	int maxNr = 40;

	bool isPut = false;
};