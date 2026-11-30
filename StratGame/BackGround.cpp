#include<SFML/Graphics.hpp>
#include"BackGround.h"
#include<iostream>
#include<vector>
#include"Grassblock.h"

BackGround::BackGround() {
	this->background.setFillColor(sf::Color::White);
	this->background.setSize(sf::Vector2f(1400.f, 700.f));
	this->background.setPosition(300.f, 350.f);
	int x = this->background.getPosition().x;
	int y = this->background.getPosition().y;
	int treshHold = 1400 - 300;
	this->grass.reserve(this->numberOfBlocks);
	for (int i = 0; i < this->numberOfBlocks; ++i) {
		this->grass.emplace_back();
		this->grass[i].getBlock().setSize(sf::Vector2f(1400 / 5, 1400 / 5));
		this->grass[i].getBlock().setPosition(x, y);
		if (this->grass[i].getBlock().getPosition().x >= treshHold) {
			y += 1400 / 5;
		}
		x += 1400 / 5;
	}
}

void BackGround::draw(sf::RenderWindow& r) {
	r.draw(this->background);
}

void BackGround::drawGrass(sf::RenderWindow& r) {
	for (auto& i : this->grass) {
		r.draw(i.getBlock());
	}
}