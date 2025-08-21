#ifndef RGBBACKGROUNDSETTINGS_HPP
#define RGBBACKGROUNDSETTINGS_HPP

#include "Globals.hpp"


class RGBBackGroundSettings : public IAction{
public:
    
    
    RGBBackGroundSettings(std::wstring label,int x,int y);
    
    void Update() override;
    void Draw() override;
    int Width() override;
    int Height() override;
    ~RGBBackGroundSettings();
    int _r_value = 0;
    int _g_value = 0;
    int _b_value = 0;
    int _a_value = 255;

    
    const int _width = 200;
    const int _height = 350;

protected:

    
    void UpdateBorders();
    void DrawBorders();

    
    void UpdateHandles();
    void DrawHandles();
    bool MouseInHandleArea(sf::RectangleShape&);

    void UpdateRHandle();
    void UpdateGHandle();
    void UpdateBHandle();
    void UpdateAHandle();

    void UpdateInternal();
    
    void ExposeColor();
    
    std::wstring _label_text;
    sf::Text _label;
    sf::Text _r_header;
    sf::Text _g_header;
    sf::Text _b_header;
    sf::Text _a_header;

    sf::Text _r_value_label;
    sf::Text _g_value_label;
    sf::Text _b_value_label;
    sf::Text _a_value_label;

    sf::CircleShape _r_handle;
    sf::CircleShape _g_handle;
    sf::CircleShape _b_handle;
    sf::CircleShape _a_handle;

    sf::RectangleShape _r_rails;
    sf::RectangleShape _g_rails;
    sf::RectangleShape _b_rails;
    sf::RectangleShape _a_rails;
    
    sf::RectangleShape _top_border;
    sf::RectangleShape _left_border;
    sf::RectangleShape _right_border;
    sf::RectangleShape _bottom_border;
    sf::RectangleShape _label_underline;
    

    //sf::RectangleShape _background;
    sf::VertexArray _background;
    

    sf::Color _background_color;

    
   
};



#endif