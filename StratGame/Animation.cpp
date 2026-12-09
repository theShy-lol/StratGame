#include "Animation.h"

Animation::Animation(sf::Sprite& sprite, float switchTime) {
	this->switchTime = switchTime;
	this->speed = 15.f;
}

void Animation::update(float dt) {
	sprite.rotate(90);
	sprite.move(this->speed * dt, 0.0f);
}