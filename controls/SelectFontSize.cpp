#include "SelectFontSize.hpp"

SelectFontSize::SelectFontSize(int x,int y)
{
    _pos.x = static_cast<float>(x);
    _pos.y = static_cast<float>(y);
    _app_actions.push_back(this);
    /*SELECT FONT LABEL INIT*/
    _sel_fnt_s_text.setString(_sel_fnt_size_str);
    _sel_fnt_s_text.setFont(_internal_font);
    _sel_fnt_s_text.setCharacterSize(15);
    /*VALUE LABEL INIT*/
    _fnt_size_val.setFont(_internal_font);
    _fnt_size_val.setCharacterSize(15);
    this->UpdateInternal();
}
void SelectFontSize::Update()
{
    UpdateInternal();
}
void SelectFontSize::Draw()
{
    _window.draw(_my_body);
    _window.draw(_sel_fnt_s_text);
    _window.draw(_dec_button);
    _window.draw(_fnt_size_val);
    _window.draw(_inc_button);
}

int SelectFontSize::Width()
{
    return _my_body.getSize().x;
}
int SelectFontSize::Height()
{
    return _my_body.getSize().y;
} 

void SelectFontSize::UpdateInternal()
{
    _my_body.setPosition(_pos);
    _my_body.setSize(sf::Vector2f(190,30));
    _my_body.setFillColor(sf::Color(3,127,252,255));

    _sel_fnt_s_text.setPosition(sf::Vector2f(_pos.x + 3,_pos.y + 3));
    _sel_fnt_s_text.setFillColor(sf::Color(250,250,250,255));

    UpdateDecButton();
    UpdateFontSizeLabel();
    UpdateIncButton();
    DecButtonMouseClick();
    IncButtonMouseClick();
    
}

void SelectFontSize::UpdateFontSizeLabel()
{
    float x = _dec_button[1].position.x;
    float y = _dec_button[1].position.y;

    _fnt_size_val.setString(std::to_string(_EXPOSED_FONT_SIZE));
    _fnt_size_val.setFillColor(sf::Color(250,250,250,255));
    _fnt_size_val.setPosition(x + 3,y - 5); 
                              
}


void SelectFontSize::UpdateDecButton()
{
    
    _dec_button.clear();
    float x = _sel_fnt_s_text.getGlobalBounds().getPosition().x + 
                              _sel_fnt_s_text.getGlobalBounds().width + 3;
    float y = _sel_fnt_s_text.getGlobalBounds().getPosition().y + 7;

    sf::Vertex v1(sf::Vector2f(x,y));
    sf::Vertex v2(sf::Vector2f(x + 12,y - 5));
    sf::Vertex v3(sf::Vector2f(v2.position.x,v2.position.y + 10));
    v1.color = sf::Color(250,250,250,255);
    v2.color = sf::Color(250,250,250,255);
    v3.color = sf::Color(250,250,250,255);
    /*Remember that e.g. _dec_button[0] is copy of v1 these objects not the same*/
    _dec_button.append(v1);
    _dec_button.append(v2);
    _dec_button.append(v3);
    _dec_button.setPrimitiveType(sf::PrimitiveType::Triangles);

    if(MouseInDecButton()){
        _dec_button[0].color = sf::Color(236,231,126,230);
        _dec_button[1].color = sf::Color(223,126,236,255);
        _dec_button[2].color = sf::Color(223,126,236,255);
                        
    }
   
    
     
    
}

void SelectFontSize::UpdateIncButton()
{
    _inc_button.clear();
    float x = _fnt_size_val.getGlobalBounds().getPosition().x + 
                              _fnt_size_val.getGlobalBounds().width + 5;
    float y = _fnt_size_val.getGlobalBounds().getPosition().y; 
                             

    sf::Vertex v1(sf::Vector2f(x,y));
    sf::Vertex v2(sf::Vector2f(x + 12,y + 5));
    sf::Vertex v3(sf::Vector2f(x,y + 10));
    v1.color = sf::Color(250,250,250,255);
    v2.color = sf::Color(250,250,250,255);
    v3.color = sf::Color(250,250,250,255);
    /*Remember that e.g. _dec_button[0] is copy of v1 these objects not the same*/
    _inc_button.append(v1);
    _inc_button.append(v2);
    _inc_button.append(v3);
    _inc_button.setPrimitiveType(sf::PrimitiveType::Triangles);

    if(MouseInIncButton()){
        _inc_button[0].color = sf::Color(236,231,126,230);
        _inc_button[1].color = sf::Color(223,126,236,255);
        _inc_button[2].color = sf::Color(223,126,236,255);
                        
    }

}

bool SelectFontSize::MouseInDecButton()
{
    sf::Vector2f v;
    v.x = _dec_button[0].position.x - 2;
    v.y = _dec_button[1].position.y - 2;
    float width = _dec_button[1].position.x + 2 - v.x;
    float height = _dec_button[2].position.y + 2 - v.y;

    return MouseInRect(v,width,height);

}

bool SelectFontSize::MouseInIncButton()
{
    sf::Vector2f v;
    v.x = _inc_button[0].position.x;
    v.y = _inc_button[1].position.y - 5;
    float width = 15;
    float height = 15;

    return MouseInRect(v,width,height);
}

void SelectFontSize::DecButtonMouseClick()
{
    if(MouseInDecButton()){
        if(_dec_btn_mouse_lock){
            if(_current_event.type == sf::Event::MouseButtonReleased){
                if(_current_event.mouseButton.button == sf::Mouse::Left){
                    if(_EXPOSED_FONT_SIZE > 1){
                        _EXPOSED_FONT_SIZE--;
                        _fnt_size_val.setString(std::to_string(_EXPOSED_FONT_SIZE));
                        _dec_btn_mouse_lock = false;
                        
                    }
                }
            }
        }
        else{
            if(_current_event.type == sf::Event::MouseButtonPressed){
                if(_current_event.mouseButton.button == sf::Mouse::Left){
                    _dec_btn_mouse_lock = true;
                }
            }
        }
        
            
          
            
        
    }else {
        _dec_btn_mouse_lock = false;
    }
        
}

void SelectFontSize::IncButtonMouseClick()
{
    if(MouseInIncButton()){
        if(_inc_btn_mouse_lock){
            if(_current_event.type == sf::Event::MouseButtonReleased){
                if(_current_event.mouseButton.button == sf::Mouse::Left){
                    if(_EXPOSED_FONT_SIZE < 100){
                        _EXPOSED_FONT_SIZE++;
                        _fnt_size_val.setString(std::to_string(_EXPOSED_FONT_SIZE));
                        _inc_btn_mouse_lock = false;
                        
                    }
                }
            }
        }
        else{
            if(_current_event.type == sf::Event::MouseButtonPressed){
                if(_current_event.mouseButton.button == sf::Mouse::Left){
                    _inc_btn_mouse_lock = true;
                }
            }
        }
        
            
          
            
        
    }else {
        _inc_btn_mouse_lock = false;
    }
}