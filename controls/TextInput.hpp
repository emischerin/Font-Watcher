#ifndef TEXTIPUT_HPP
#define TEXTINPUT_HPP

#include <iostream>
#include "Globals.hpp"

class TextInput : public IAction
{
public:
    TextInput(int x,int y);
    void Update() override;
    void Draw() override;

    int Width() override;
    int Height() override;
protected:
    void UpdateInternal();
    void UpdateInternalForSelected();
    void MouseClick();
    void HandleKeyBoard();
    void HandleBackspace();
    void HandleTextEntered();
    /*Frame around input field*/
    void UpdateBorder();
    void UpdateCursor();
    void UpdateEnteredText();

    void ExposeData();

    int _width = 300;
    int _height = 30;
    std::wstring _text_str;
    sf::Text _text_input;
    sf::RectangleShape _background;
    sf::VertexArray _border;
    bool _selected = false;
    bool _keyboard_lock = false;
    int _cursor_pos = 0;
    int _max_text_length = 22;



};

#endif