#include <TGUI/TGUI.hpp>
#include <TGUI/Backend/SFML-Graphics.hpp>

int main() {
	sf::RenderWindow window(sf::VideoMode({ 500, 500 }), "ProjectName");
	tgui::Gui gui{ window };

	while(window.isOpen()) {
		while(const std::optional event = window.pollEvent()) {
			if(event->is<sf::Event::Closed>()) {
				window.close();
			}
		}

		window.clear();
		gui.draw();
		window.display();
	}
}
