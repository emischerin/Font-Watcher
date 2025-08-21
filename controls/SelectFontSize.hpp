#ifndef SELECTFONTSIZE_HPP
#define SELECTFONTSIZE_HPP

#include <iostream>
#include "Globals.hpp"

class SelectFontSize : public IAction
{
public:

    SelectFontSize(int x,int y);
    void Update() override;
    void Draw() override;

    int Width() override;
    int Height() override;
protected:
    void UpdateInternal();
    void UpdateDecButton();
    void UpdateIncButton();
    void UpdateFontSizeLabel();
    bool MouseInDecButton();
    bool MouseInIncButton();
    void DecButtonMouseClick();
    void IncButtonMouseClick();

    const std::wstring _sel_fnt_size_str = L"Размер шрифта";
    sf::Text _sel_fnt_s_text;
    sf::Text _fnt_size_val;
    sf::RectangleShape _my_body;
    sf::VertexArray _inc_button;
    sf::VertexArray _dec_button;
    bool _dec_btn_mouse_lock = false;
    bool _inc_btn_mouse_lock = false;
    
};

#endif