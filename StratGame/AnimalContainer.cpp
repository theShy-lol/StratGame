#include<SFML/Graphics.hpp>
#include<vector>
#include"Animals.h"
#include"AnimalContainer.h"

AnimalContainer::AnimalContainer() {
	this->animals.reserve(this->maxNr);
	this->displayed.reserve(40);
	for (int i = 0; i < 40; ++i) {
		this->displayed.emplace_back();
		this->displayed[i].getAnimal().setPosition(sf::Vector2f(415.f, 0.0f));
	}
}

void AnimalContainer::draw(sf::RenderWindow& r) {
	for (auto& i : this->animals) {
		r.draw(i.getAnimal());
		for (auto& a : i.getWeapon()) {
			r.draw(a.getFront());
		}
	}
	for (auto& j : this->displayed) {
		r.draw(j.getAnimal());
	}

	if (this->selected.has_value()) {
		r.draw(this->selected->getAnimal());
	}
}

void AnimalContainer::take(sf::RenderWindow& r) {
	if (this->selected.has_value())
		return;
	sf::Vector2i mousePosition = sf::Mouse::getPosition(r);
	sf::Vector2f worldPos = r.mapPixelToCoords(mousePosition);
	for (auto& i : this->displayed) {
		sf::FloatRect spriteBounds = i.getAnimal().getGlobalBounds();
		if (spriteBounds.contains(worldPos) && sf::Mouse::isButtonPressed(sf::Mouse::Left)) {
			this->selected = i;
			break;
		}
	}
}

void AnimalContainer::update(float dt, sf::RenderWindow& r) {
	if (!this->selected.has_value())
		return;
	sf::Vector2i mousePosition = sf::Mouse::getPosition(r);
	sf::Vector2f worldPos = r.mapPixelToCoords(mousePosition);
	sf::FloatRect bounds = this->selected->getAnimal().getLocalBounds();
	this->selected->getAnimal().setOrigin(
		bounds.left + bounds.width / 2.f,
		bounds.top + bounds.height / 2.f
	);
	this->selected->getAnimal().setPosition(worldPos);
	for (auto& w : this->selected->getWeapon()) {
		w.getFront().setPosition(sf::Vector2f(this->selected->getAnimal().getPosition().x + 30,
			this->selected->getAnimal().getPosition().y));

	}
}

void AnimalContainer::put(std::vector<Grassblock>& grasse, sf::RenderWindow& r) {
	if (!this->selected.has_value())
		return;
	sf::Vector2i mousePosition = sf::Mouse::getPosition(r);
	sf::Vector2f worldPos = r.mapPixelToCoords(mousePosition);
	for (auto& grass : grasse) {
		sf::FloatRect grassBounds = grass.getBlock().getGlobalBounds();
		float centreGrassX = grassBounds.left + grassBounds.width / 2.f;
		float centreGrassY = grassBounds.top + grassBounds.height / 2.f;
		if (grassBounds.contains(worldPos) && sf::Mouse::isButtonPressed(sf::Mouse::Left) && !grass.ocupid()) {
			this->selected->getAnimal().setPosition(centreGrassX, centreGrassY);
			grass.isOcuped(true);
			this->animals.push_back(*this->selected);
			this->selected.reset();
			isPut = true;
			break;
		}
	}
}

void AnimalContainer::attack (float dt)  {
	if (isPut) {
		for (auto& i : this->animals) {
			i.attack(dt);
			i.reset_weapon(i.getAnimal().getPosition().x, i.getAnimal().getPosition().y, 
				i.getAnimal());
		}
	}
}

