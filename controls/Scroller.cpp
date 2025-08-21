#include "Scroller.hpp"

Scroller::Scroller(int y_top,int y_bottom) 
{
    _y_top_lim = y_top;
    _y_bottom_lim = y_bottom;
    _app_actions.push_back(this);
}

void Scroller::Update()
{
    if(_current_event.type == sf::Event::MouseWheelScrolled){
        float d = _current_event.mouseWheelScroll.delta;
        if(d < 0){
            MoveUp(d);
        }
        else if(d > 0){
            MoveDown(d);
        }
    }
}
void Scroller::Draw(){}

void Scroller::MoveUp(float delta)
{
    if(CanScrollUp()){
        for(size_t i = 0; i < _app_actions.size();++i){
        IAction* a = _app_actions[i];
        sf::Vector2f p = a->GetPosition();
        a->SetPosition(p.x,p.y - 10);   
        
        
        }



    }
    
}

void Scroller::MoveDown(float delta)
{
    if(CanScrollDown()){
        for(size_t i = 0; i < _app_actions.size();++i){
        IAction* a = _app_actions[i];
        sf::Vector2f p = a->GetPosition();
        a->SetPosition(p.x,p.y + 10);
        
        }
    }
}

bool Scroller::CanScrollUp()
{
    for(size_t i = 0; i < _app_actions.size();++i){
        IAction* a = _app_actions[i];
        sf::Vector2f p = a->GetPosition();
        int h = a->Height();
        if((p.y + h) >= (_window.getSize().y - _y_bottom_lim )) return true;
    }

    return false;
}

bool Scroller::CanScrollDown()
{
    for(size_t i = 0; i < _app_actions.size();++i){
        IAction* a = _app_actions[i];
        sf::Vector2f p = a->GetPosition();
        if(p.y <= _y_top_lim) return true;
    }

    return false;
}