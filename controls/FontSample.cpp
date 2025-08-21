#include "FontSample.hpp"

FontSample::FontSample()
{    
    _app_actions.push_back(this);
    this->Update();
}

void FontSample::Update()
{
    this->UpdateInternal();
}

void FontSample::Draw()
{
    _window.draw(_sample);
}

void FontSample::UpdateInternal()
{
    _pos.x = _BACKGROUND_POS.x + 50;
    _pos.y = _BACKGROUND_POS.y + 50;

    _sample.setFont(_internal_font);
    _sample.setString(_EXPOSED_STRING);
    _sample.setFillColor(_EXPOSED_FONT_COLOR);
    _sample.setCharacterSize(_EXPOSED_FONT_SIZE);
    _sample.setPosition(_pos);


}

