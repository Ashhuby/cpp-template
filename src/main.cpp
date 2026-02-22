#include <SFML/Graphics.hpp>
#include <iostream>

int main()
{
    std::cout << "Template project running!" << std::endl;
    
    sf::RenderWindow window(sf::VideoMode({800, 600}), "Template Project");
    
    while (window.isOpen())
    {
        while (const auto event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
                window.close();
        }
        
        window.clear(sf::Color::Black);
        window.display();
    }
    
    return 0;
}