#include "Player.h"

Player::Player()
{
	position_ = {0,0};
	direction_ = {0,0};
	speed_ = 0;
}

void Player::Load()
{
	texture.loadFromFile("data\\sprite\\playerShip3_red.png");

	rect_.setTexture(&texture);
	rect_.setOrigin({ static_cast<float>(texture.getSize().x), static_cast<float>(texture.getSize().y) });
	rect_.setSize({ static_cast<float>(texture.getSize().x) / 2.f, static_cast<float>(texture.getSize().y) });
	
}

void Player::setPosition(sf::Vector2f position)
{
	position_ = position;
}

void Player::setDirection(sf::Vector2f dir)
{
	direction_ = dir;
}

void Player::setSpeed(float s)
{
	speed_ = s;
}

void Player::HandleEvent()
{
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::Right))
	{
		rect_.move({ 1,0 });
	}
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::Left))
	{
		rect_.move({ -1,0 });
	}
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::Up))
	{
		rect_.move({ 0,-1 });
	}
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::Down))
	{
		rect_.move({ 0,1 });
	}
}

void Player::Update(sf::RenderWindow& window, float dt)
{
	
}

void Player::draw(sf::RenderTarget& target, sf::RenderStates state) const
{
	target.draw(rect_);
}
