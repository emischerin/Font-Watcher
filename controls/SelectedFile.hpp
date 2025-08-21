#ifndef SELECTEDFILE_HPP
#define SELECTEDFILE_HPP

#include "Globals.hpp"

class SelectedFile : public IAction
{
public:
    SelectedFile(int x,int y);
    void Update() override;
    void Draw() override;

    int Width() override;
    int Height() override;
protected:

    enum WhatToShow{
        EMPTY,
        PATH_VALUE
    };
    void UpdateInternal();

    WhatToShow _wts = EMPTY;

    const std::wstring _not_selected = L"Файл не выбран";
    std::string _path;
    sf::Text _path_text;
    

};

#endif