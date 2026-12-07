#include<SFML/Graphics.hpp>
#include<vector>
#include"Animals.h"
#include"AnimalContainer.h"

AnimalContainer::AnimalContainer() {
	this->animals.reserve(this->maxNr);
	for (int i = 0; i < this->maxNr; ++i) {
		this->animals.emplace_back();
		this->animals[i].getAnimal().setPosition(sf::Vector2f(480.f, 75.f));
	}
	this->displayed.reserve(40);
	for (int i = 0; i < 40; ++i) {
		this->displayed.emplace_back();
		this->displayed[i].getAnimal().setPosition(sf::Vector2f(415.f, 0.0f));
	}
}

void AnimalContainer::draw(sf::RenderWindow& r) {
	for (auto& i : this->animals) {
		r.draw(i.getAnimal());
	}
	for (auto& j : this->displayed) {
		r.draw(j.getAnimal());
	}
}

void AnimalContainer::take(sf::RenderWindow& r) {
	sf::Vector2i mousePosition = sf::Mouse::getPosition(r);
	sf::Vector2f worldPos = r.mapPixelToCoords(mousePosition);
	for (auto& i : this->displayed) {
		sf::FloatRect spriteBounds = i.getAnimal().getGlobalBounds();
		if (spriteBounds.contains(worldPos) && sf::Mouse::isButtonPressed(sf::Mouse::Left)) {
			this->isTaken = true;
		}
	}
}

void AnimalContainer::update(float dt, sf::RenderWindow& r) {
	sf::Vector2i mousePosition = sf::Mouse::getPosition(r);
	sf::Vector2f worldPos = r.mapPixelToCoords(mousePosition);
	for (auto& i : this->animals) {
		sf::FloatRect bounds = i.getAnimal().getLocalBounds();
		i.getAnimal().setOrigin(
			bounds.left + bounds.width / 2.f,
			bounds.top + bounds.height / 2.f
		);
		if (this->isTaken)
			i.getAnimal().setPosition(worldPos);
	}
}

void AnimalContainer::put(std::vector<Grassblock>& grasse, sf::RenderWindow& r) {
	sf::Vector2i mousePosition = sf::Mouse::getPosition(r);
	sf::Vector2f worldPos = r.mapPixelToCoords(mousePosition);
	for (auto& i : this->displayed) {
		for (auto& grass : grasse) {
			sf::FloatRect grassBounds = grass.getBlock().getGlobalBounds();
			float centreGrassX = grassBounds.left + grassBounds.width / 2.f;
			float centreGrassY = grassBounds.top + grassBounds.height / 2.f;
			if (this->isTaken) {
				if (grassBounds.contains(worldPos) && sf::Mouse::isButtonPressed(sf::Mouse::Left)) {
					this->isTaken = false;
					i.getAnimal().setPosition(centreGrassX, centreGrassY);
				}
			}
		}
	}
}