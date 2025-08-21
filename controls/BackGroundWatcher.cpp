#include "BackGroundWatcher.hpp"

BackGroundWatcher::BackGroundWatcher(int x,int y)
{
    _pos.x = static_cast<float>(x);
    _pos.y = static_cast<float>(y);
    _app_actions.push_back(this);
    
    this->UpdateInternal();
}

void BackGroundWatcher::Update()
{
    UpdateInternal();
}
void BackGroundWatcher::Draw()
{
    _window.draw(_my_body);
}

int BackGroundWatcher::Width()
{
    return static_cast<int>(_my_size.x);
}

int BackGroundWatcher::Height()
{
    return static_cast<int>(_my_size.y);
}

void BackGroundWatcher::UpdateInternal()
{
    sf::Vector2u ws = _window.getSize();
    _my_body.setPosition(_pos);
    _my_size.x = ws.x - _pos.x;
    _my_size.y = 400;
    _my_body.setSize(_my_size);
    _my_body.setFillColor(_EXPOSED_BACKGROUND_COLOR);
    _BACKGROUND_POS = _pos;
    
    
}