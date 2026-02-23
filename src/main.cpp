#include <SFML/Graphics.hpp>

int main() {
    // 1. Crear la ventana
    int m = 10;
    int a = 10;
    sf::RenderWindow window(sf::VideoMode({200, 200}), "Test");
    sf::CircleShape shape(100.f);
    shape.setFillColor(sf::Color::Green);

    while (window.isOpen())
    {
        while (const std::optional event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
                window.close();
        }

        window.clear();
        window.draw(shape);
        window.display();
    }
}