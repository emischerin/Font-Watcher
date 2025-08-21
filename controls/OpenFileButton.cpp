#include "OpenFileButton.hpp"


OpenFileButton::OpenFileButton(std::wstring text,int x,int y) : _wstr_btn_text(text)
{
    _pos.x = x;
    _pos.y = y;
    _app_actions.push_back(this);
    this->UpdateInternal();
}

void OpenFileButton::Update()
{
    UpdateInternal();
}

void OpenFileButton::Draw()
{
    _window.draw(_background);
    _window.draw(_btn_text);
}

int OpenFileButton::Width()
{
    return _width;
}

int OpenFileButton::Height()
{
    return _height;
}

void OpenFileButton::UpdateInternal()
{
    _background.setPosition(_pos);
    _background.setSize(sf::Vector2f(_width,_height));

    MouseInRect(_pos,_width,_height) ? _background.setFillColor(sf::Color(107,167,227,255)) :
                                       _background.setFillColor(sf::Color(3,127,252,255)); 
   

    _btn_text.setString(_wstr_btn_text);
    _btn_text.setFont(_internal_font);
    _btn_text.setCharacterSize(14);
    _btn_text.setPosition(_pos.x + 5,_pos.y + 5);
    _btn_text.setFillColor(sf::Color(250,250,250,255));

    SelectFileOnMouseClick();



}

void OpenFileButton::SelectFileOnMouseClick()
{
    if(MouseInRect(_pos,_width,_height)){
        if(sf::Mouse::isButtonPressed(sf::Mouse::Left)){
            ExecZenityPipe();
        }
    }
}

void OpenFileButton::ExecZenityPipe()
{
    _EXPOSED_FONT_FILE_PATH.clear();

    FILE* p = popen(_select_file_cmd,"r");
    if(!p){
        std::cout << "FAILED TO OPEN PIPE" << std::endl;

    }
    
    char b[256];
    while (fgets(b, sizeof(b), p) != nullptr) {
            _EXPOSED_FONT_FILE_PATH += b;
    }

    pclose(p);

    if(!_EXPOSED_FONT_FILE_PATH.empty()){
        TIMES_SELECTED++;
    }
    

}