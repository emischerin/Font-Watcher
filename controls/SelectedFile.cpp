#include "SelectedFile.hpp"

SelectedFile::SelectedFile(int x,int y)
{
    _pos.x = static_cast<float>(x);
    _pos.y = static_cast<float>(y);
    _app_actions.push_back(this);
    _path_text.setFont(_internal_font);
    this->UpdateInternal();
}
void SelectedFile::Update()
{
    UpdateInternal();
}

void SelectedFile::Draw()
{
    if(_wts == EMPTY || TIMES_SELECTED == 0){
        _path_text.setString(_not_selected);
    }
    else {
        if(_EXPOSED_FONT_FILE_PATH.empty()){
            goto draw;
        }else {
            _path_text.setString(_EXPOSED_FONT_FILE_PATH);
        }
               
    }
    
draw:
    _window.draw(_path_text);
}


int SelectedFile::Width()
{
    return static_cast<int>(_path_text.getGlobalBounds().width);
} 

int SelectedFile::Height()
{
    return static_cast<int>(_path_text.getGlobalBounds().height);
} 

void SelectedFile::UpdateInternal()
{
    /*Read _wts as What to Show*/
    if(TIMES_SELECTED == 0){
        if(_EXPOSED_FONT_FILE_PATH.empty()){
        _wts = EMPTY;
        }
    }
    else{
        _wts = PATH_VALUE;
    }
    
    if(_wts == EMPTY){
        _path_text.setFillColor(sf::Color(sf::Color::Red));
    }
    else if (_wts == PATH_VALUE){
        _path_text.setFillColor(sf::Color(0,143,249));
    }

    _path_text.setPosition(_pos);
    _path_text.setCharacterSize(15);

}