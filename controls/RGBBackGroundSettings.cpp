#include "RGBBackGroundSettings.hpp"


RGBBackGroundSettings::RGBBackGroundSettings(std::wstring label,int x,int y)
{
    _pos.x = static_cast<float>(x);
    _pos.y = static_cast<float>(y);
    _label_text = label;
    this->UpdateInternal();

    _app_actions.push_back(this);

}

int RGBBackGroundSettings::Width()
{
    return _width;
} 
int RGBBackGroundSettings::Height()
{
    return _height;
} 

void RGBBackGroundSettings::Update()
{
    UpdateInternal();
    UpdateRHandle();
    UpdateGHandle();
    UpdateBHandle();
    UpdateAHandle();

    _r_value_label.setString(std::to_wstring(_r_value));
    _g_value_label.setString(std::to_wstring(_g_value));
    _b_value_label.setString(std::to_wstring(_b_value));
    _a_value_label.setString(std::to_wstring(_a_value));

    ExposeColor();
}

void RGBBackGroundSettings::Draw()
{   
        
    _window.draw(_background);
    
    DrawBorders();
    

    _window.draw(_label);

    DrawHandles();

    
}



void RGBBackGroundSettings::UpdateBorders()
{

}

void RGBBackGroundSettings::UpdateHandles()
{

}

void RGBBackGroundSettings::DrawBorders()
{
    _window.draw(_top_border);
    _window.draw(_left_border);
    _window.draw(_right_border);    
    _window.draw(_bottom_border);
    _window.draw(_label_underline);
        
}

void RGBBackGroundSettings::DrawHandles()
{
    
    _window.draw(_r_header);
    _window.draw(_r_value_label);
    _window.draw(_r_rails);
    _window.draw(_r_handle);

    _window.draw(_g_header);
    _window.draw(_g_value_label);
    _window.draw(_g_rails);
    _window.draw(_g_handle);

    _window.draw(_b_header);
    _window.draw(_b_value_label);
    _window.draw(_b_rails);
    _window.draw(_b_handle);

    _window.draw(_a_header);
    _window.draw(_a_value_label);
    _window.draw(_a_rails);
    _window.draw(_a_handle);
         

}

bool RGBBackGroundSettings::MouseInHandleArea(sf::RectangleShape& handle_rails)
{
    sf::IntRect r;
    
    r.left = handle_rails.getPosition().x - 13;
    r.top = handle_rails.getPosition().y;
    r.width = handle_rails.getSize().x + 20;
    r.height = handle_rails.getSize().y;

    return MouseInRect(r);
}

void RGBBackGroundSettings::UpdateRHandle()
{
    
    if(!MouseInHandleArea(_r_rails)) return;    
    

    if(sf::Mouse::isButtonPressed(sf::Mouse::Left) || _current_event.type == sf::Event::MouseLeft){
        
        int mouse_y = sf::Mouse::getPosition(_window).y;
                   
        if(mouse_y >= _r_rails.getGlobalBounds().top && 
            mouse_y <= _r_rails.getGlobalBounds().top + _r_rails.getGlobalBounds().height){
                    
            sf::Vector2f r_pos = _r_handle.getPosition();
            r_pos.y = mouse_y;
            _r_handle.setPosition(r_pos);
            _r_value = (_r_rails.getPosition().y + _r_rails.getSize().y) - mouse_y;
            
       }
            
                
    }
    
}

void RGBBackGroundSettings::UpdateGHandle()
{
    if(!MouseInHandleArea(_g_rails)) return;    
    

    if(sf::Mouse::isButtonPressed(sf::Mouse::Left) || _current_event.type == sf::Event::MouseLeft){
        
        int mouse_y = sf::Mouse::getPosition(_window).y;
                   
        if(mouse_y >= _g_rails.getGlobalBounds().top && 
            mouse_y <= _g_rails.getGlobalBounds().top + _g_rails.getGlobalBounds().height){
                    
            sf::Vector2f r_pos = _g_handle.getPosition();
            r_pos.y = mouse_y;
            _g_handle.setPosition(r_pos);
            _g_value = (_g_rails.getPosition().y + _g_rails.getSize().y) - mouse_y;
            
       }
            
                
    }
}
void RGBBackGroundSettings::UpdateBHandle()
{
    if(!MouseInHandleArea(_b_rails)) return;    
    

    if(sf::Mouse::isButtonPressed(sf::Mouse::Left) || _current_event.type == sf::Event::MouseLeft){
        
        int mouse_y = sf::Mouse::getPosition(_window).y;
                   
        if(mouse_y >= _b_rails.getGlobalBounds().top && 
            mouse_y <= _b_rails.getGlobalBounds().top + _b_rails.getGlobalBounds().height){
                    
            sf::Vector2f r_pos = _b_handle.getPosition();
            r_pos.y = mouse_y;
            _b_handle.setPosition(r_pos);
            _b_value = (_b_rails.getPosition().y + _b_rails.getSize().y) - mouse_y;
            
       }
            
                
    }
}
void RGBBackGroundSettings::UpdateAHandle()
{
    if(!MouseInHandleArea(_a_rails)) return;    
    

    if(sf::Mouse::isButtonPressed(sf::Mouse::Left) || _current_event.type == sf::Event::MouseLeft){
        
        int mouse_y = sf::Mouse::getPosition(_window).y;
                   
        if(mouse_y >= _a_rails.getGlobalBounds().top && 
            mouse_y <= _a_rails.getGlobalBounds().top + _a_rails.getGlobalBounds().height){
                    
            sf::Vector2f r_pos = _a_handle.getPosition();
            r_pos.y = mouse_y;
            _a_handle.setPosition(r_pos);
            _a_value = (_a_rails.getPosition().y + _a_rails.getSize().y) - mouse_y;
            
       }
            
                
    }
}

void RGBBackGroundSettings::UpdateInternal()
{
    _label.setString(_label_text);
    _label.setFont(_internal_font);
    _label.setCharacterSize(15);
    _label.setFillColor(sf::Color(0,0,0,255));

    _r_header.setFont(_internal_font);
    _r_header.setCharacterSize(15);
    _r_header.setString(L"R");
    _r_header.setFillColor(sf::Color(0,0,0,255));

    _g_header.setFont(_internal_font);
    _g_header.setCharacterSize(15);
    _g_header.setString(L"G");
    _g_header.setFillColor(sf::Color(0,0,0,255));

    _b_header.setFont(_internal_font);
    _b_header.setCharacterSize(15);
    _b_header.setString(L"B");
    _b_header.setFillColor(sf::Color(0,0,0,255));

    _a_header.setFont(_internal_font);
    _a_header.setCharacterSize(15);
    _a_header.setString(L"A");
    _a_header.setFillColor(sf::Color(0,0,0,255));

    _r_value_label.setFont(_internal_font);
    _r_value_label.setCharacterSize(15);
    _r_value_label.setFillColor(sf::Color(0,0,0,255));

    _g_value_label.setFont(_internal_font);
    _g_value_label.setCharacterSize(15);
    _g_value_label.setFillColor(sf::Color(0,0,0,255));

    _b_value_label.setFont(_internal_font);
    _b_value_label.setCharacterSize(15);
    _b_value_label.setFillColor(sf::Color(0,0,0,255));

    _a_value_label.setFont(_internal_font);
    _a_value_label.setCharacterSize(15);
    _a_value_label.setFillColor(sf::Color(0,0,0,255));

    _background_color.r = 255;
    _background_color.g = 255;
    _background_color.b = 255;
    _background_color.a = 255;

    _r_handle.setPointCount(32);
    _g_handle.setPointCount(32);
    _b_handle.setPointCount(32);
    _a_handle.setPointCount(32);

    _r_handle.setFillColor(sf::Color(255,5,5,255));
    _g_handle.setFillColor(sf::Color(72,213,124,255));
    _b_handle.setFillColor(sf::Color(67,79,250,255));
    _a_handle.setFillColor(sf::Color(91,86,97,255));
        
    _r_handle.setRadius(10);
    _g_handle.setRadius(10);
    _b_handle.setRadius(10);
    _a_handle.setRadius(10);

        
    _top_border.setPosition(_pos.x,_pos.y);
    _top_border.setSize(sf::Vector2f(_width + 2,1));
    _top_border.setFillColor(sf::Color(158,70,189,255));
        
    _left_border.setPosition(_pos.x,_pos.y);
    _left_border.setSize(sf::Vector2f(1,_height));
    _left_border.setFillColor(sf::Color(158,70,189,255));

    _right_border.setPosition((_pos.x + _width) + 1,_pos.y);
    _right_border.setSize(sf::Vector2f(1,_height));
    _right_border.setFillColor((sf::Color(158,70,189,255)));

    _bottom_border.setPosition(sf::Vector2f(_pos.x,_pos.y + _height));
    _bottom_border.setSize(sf::Vector2f(_width + 1,1));
    _bottom_border.setFillColor(sf::Color(158,70,189,255));


    _label.setPosition(_pos.x + 15,_pos.y + 2);
        
    _label_underline.setPosition(sf::Vector2f(_pos.x,_label.getGlobalBounds().top +
                                    _label.getGlobalBounds().height + 2 ));
    
    _label_underline.setSize(sf::Vector2f(_width + 1,1));
    _label_underline.setFillColor(sf::Color(158,70,189,255));

        


        /*======R SECTION=========================*/

        _r_header.setPosition(_label_underline.getPosition().x + 15,
                           _label_underline.getGlobalBounds().top + _label_underline.getGlobalBounds().height + 1);
    
        

        _r_value_label.setPosition(_r_header.getPosition().x,
                               _r_header.getGlobalBounds().top + _r_header.getGlobalBounds().height + 1);

        
    
        _r_rails.setFillColor(sf::Color(0,0,0,255));
        _r_rails.setPosition(sf::Vector2f(_r_value_label.getPosition().x + 3,
                         _r_value_label.getGlobalBounds().top + _r_value_label.getGlobalBounds().height + 10));

        _r_rails.setSize(sf::Vector2f(2,255));

        _r_handle.setPosition(sf::Vector2f(_r_rails.getPosition().x - 9,
                             (_r_rails.getGlobalBounds().top + _r_rails.getGlobalBounds().height) - _r_value));

        /*======G SECTION=========================*/
        
        _g_header.setPosition(_r_header.getPosition().x + 50,
                           _r_header.getPosition().y);
    
        

        _g_value_label.setPosition(_g_header.getPosition().x,
                               _g_header.getGlobalBounds().top + _g_header.getGlobalBounds().height + 1);

        
    
        _g_rails.setFillColor(sf::Color(0,0,0,255));
        _g_rails.setPosition(sf::Vector2f(_g_value_label.getPosition().x + 3,
                         _g_value_label.getGlobalBounds().top + _g_value_label.getGlobalBounds().height + 10));

        _g_rails.setSize(sf::Vector2f(2,255));

        _g_handle.setPosition(sf::Vector2f(_g_rails.getPosition().x - 9,
                             (_g_rails.getGlobalBounds().top + _g_rails.getGlobalBounds().height) - _g_value));

        /*======B SECTION===============*/                             

        _b_header.setPosition(_g_header.getPosition().x + 50,
                           _g_header.getPosition().y);
    
        

        _b_value_label.setPosition(_b_header.getPosition().x,
                               _b_header.getGlobalBounds().top + _b_header.getGlobalBounds().height + 1);

        
    
        _b_rails.setFillColor(sf::Color(0,0,0,255));
        _b_rails.setPosition(sf::Vector2f(_b_value_label.getPosition().x + 3,
                         _b_value_label.getGlobalBounds().top + _b_value_label.getGlobalBounds().height + 10));

        _b_rails.setSize(sf::Vector2f(2,255));

        _b_handle.setPosition(sf::Vector2f(_b_rails.getPosition().x - 9,
                             (_b_rails.getGlobalBounds().top + _b_rails.getGlobalBounds().height) - _b_value));

        /*====A SECTION===========*/
        
        _a_header.setPosition(_b_header.getPosition().x + 50,
                           _b_header.getPosition().y);
    
        

        _a_value_label.setPosition(_a_header.getPosition().x,
                               _a_header.getGlobalBounds().top + _a_header.getGlobalBounds().height + 1);

        
    
        _a_rails.setFillColor(sf::Color(0,0,0,255));
        _a_rails.setPosition(sf::Vector2f(_a_value_label.getPosition().x + 3,
                         _a_value_label.getGlobalBounds().top + _a_value_label.getGlobalBounds().height + 10));

        _a_rails.setSize(sf::Vector2f(2,255));

        _a_handle.setPosition(sf::Vector2f(_a_rails.getPosition().x - 9,
                             (_a_rails.getGlobalBounds().top + _a_rails.getGlobalBounds().height) - _a_value));

    
    sf::Vertex v1(sf::Vector2f(_pos.x,_pos.y));
    v1.color = sf::Color(240,240,232,255);
    sf::Vertex v2(sf::Vector2f(_pos.x + _width,_pos.y));
    v2.color = sf::Color(240,230,232,255);
    sf::Vertex v3(sf::Vector2f(_pos.x,_pos.y + _height));
    v3.color = sf::Color(240,250,233,255);
    sf::Vertex v4(sf::Vector2f(_pos.x + _width,_pos.y + _height));
    v4.color = sf::Color(240,220,255,255);
    
    _background.clear();

    _background.append(v1);
    _background.append(v2);
    _background.append(v4);
    _background.append(v3);
    
    _background.setPrimitiveType(sf::PrimitiveType::Quads);
}

void RGBBackGroundSettings::ExposeColor()
{
    _EXPOSED_BACKGROUND_COLOR.r = _r_value;
    _EXPOSED_BACKGROUND_COLOR.g = _g_value;
    _EXPOSED_BACKGROUND_COLOR.b = _b_value;
    _EXPOSED_BACKGROUND_COLOR.a = _a_value;
}

RGBBackGroundSettings::~RGBBackGroundSettings()
{

}