#ifndef GLOBALS_HPP
#define GLOBALS_HPP
#include <vector>
#include "SFML/Graphics.hpp"
#include "IAction.hpp"

sf::Event _current_event;
sf::RenderWindow _window(sf::VideoMode({800,600}),"FontPicker");
sf::Font _internal_font;

std::vector<IAction*> _app_actions;

sf::Color _EXPOSED_BACKGROUND_COLOR;
sf::Color _EXPOSED_FONT_COLOR;
std::string _EXPOSED_FONT_FILE_PATH;

int TIMES_SELECTED = 0; /*File on open file button*/
int _EXPOSED_FONT_SIZE = 10;
std::wstring _EXPOSED_STRING;

sf::Vector2f _BACKGROUND_POS;



template <typename T>
bool MouseInRect(sf::Rect<T>& r)
{
    sf::Vector2i mp =  sf::Mouse::getPosition(_window);

    return r.contains(mp);

}

template <typename T>
bool MouseInRect(sf::Vector2<T>& pos,int width,int height)
{
    sf::IntRect ir;
    ir.left = pos.x;
    ir.top = pos.y;
    ir.width = width;
    ir.height = height;

    sf::Vector2i mp =  sf::Mouse::getPosition(_window);

    return ir.contains(mp);

}


#endif