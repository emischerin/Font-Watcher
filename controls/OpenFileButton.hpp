#ifndef OPENFILEBUTTON_HPP
#define OPENFILEBUTTON_HPP

#include <iostream>
#include "Globals.hpp"


class OpenFileButton : public IAction
{
public:
    OpenFileButton(std::wstring,int,int);
    void Update() override;
    void Draw() override;

    int Width() override;
    int Height() override;
protected:

    void UpdateInternal();

    void SelectFileOnMouseClick();

    void ExecZenityPipe();



    std::wstring _wstr_btn_text;
    sf::Text _btn_text;
    sf::RectangleShape _background;
    const int _width = 120;
    const int _height = 30;
    const char* _select_file_cmd = "zenity --file-selection";
    
    
};

#endif