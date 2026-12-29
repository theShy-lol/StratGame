#include<iostream>
#include<SFML/Graphics.hpp>
#include"Constants.h"
#include"Plantspace.h"
#include"BackGround.h"
#include"Animals.h"
#include"AnimalContainer.h"
#include"EnemyContainer.h"
#include"EnemyWeapons.h"



int main() {
	//Window
	sf::RenderWindow window(sf::VideoMode({ SCREEN_WIDTH,SCREEN_HEIGHT }), "STRAT");
	window.setVerticalSyncEnabled(true);
	window.setFramerateLimit(120);

	//Clock
	sf::Clock clock;
	float dt = 0;

	//Background
	BackGround background;
	Plantspace plantspace;

	//Entities
	AnimalContainer animal;
	Animals racoon;
	EnemyContainer enemy;
	Weapon weapon;
	EnemyWeapons enemyWeapon;
	//Animations


	//Main loop
	while (window.isOpen()) {
		sf::Event event;
		dt = clock.restart().asSeconds();
		while (window.pollEvent(event)) {
			if (event.type == sf::Event::Closed)
				window.close();
		}
		animal.take(window);
		animal.put(background.getBackground(), window);
		animal.attack(dt);
		for (auto& a : animal.getAnimals()) {
			for(auto& w: a.getWeapon())
				enemy.takeDamage(w, w.getDamage());
		}
		enemy.checkCol(animal);
		enemy.move(dt);
		animal.update(dt, window);
		window.clear(sf::Color::Black);
		background.draw(window);
		background.drawGrass(window);
		plantspace.draw(window);
		enemy.draw(window);
		animal.draw(window);
		enemyWeapon.draw(window);
		window.display();
	}
}
