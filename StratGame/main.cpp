#include<iostream>
#include<SFML/Graphics.hpp>
#include"Constants.h"
#include"BackGround.h"

int main() {
	//Window
	sf::RenderWindow window(sf::VideoMode({ SCREEN_WIDTH,SCREEN_HEIGHT }), "STRAT");
	window.setVerticalSyncEnabled(true);
	window.setFramerateLimit(120);

	//Clock
	sf::Clock clock;

	//Background
	BackGround background;

	//Main loop
	while (window.isOpen()) {
		sf::Event event;
		while (window.pollEvent(event)) {
			if (event.type == sf::Event::Closed)
				window.close();
		}
		window.clear(sf::Color::Black);
		background.draw(window);
		background.drawGrass(window);
		window.display();
	}
}
