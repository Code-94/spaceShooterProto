#pragma once
#include <SFML/Graphics.hpp>

class Player : public sf::Drawable
{
	sf::Texture texture;
	sf::RectangleShape rect_;
	sf::Vector2f position_;
	sf::Vector2f direction_;
	float speed_;

	

public:
	Player();
	void Load();
	void setPosition(sf::Vector2f);
	void setDirection(sf::Vector2f);
	void setSpeed(float);
	void HandleEvent();
	void Update(sf::RenderWindow&, float);

protected:

	void draw(sf::RenderTarget&, sf::RenderStates)const override;
};
