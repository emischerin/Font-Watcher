#include <iostream>
#include <vector>
#include <map>
#include <cmath>
#include "controls/RGBBackGroundSettings.cpp"
#include "controls/RGBFontSettings.cpp"
#include "controls/Scroller.cpp"
#include "controls/OpenFileButton.cpp"
#include "controls/BackGroundWatcher.cpp"
#include "controls/SelectedFile.cpp"
#include "controls/SelectFontSize.cpp"
#include "controls/TextInput.cpp"
#include "controls/FontSample.cpp"

void InitControls()
{
    
    RGBFontSettings* fs = new RGBFontSettings(L"Цвет шрифта",3,2);
    
    int sx = fs->_pos.x;
    int sb = fs->_pos.y + fs->_height;
    RGBBackGroundSettings* s = new RGBBackGroundSettings(L"Цвет заднего фона",sx,sb +1);
    
    
    Scroller* scr = new Scroller(2,10);
    int bgwx = fs->_pos.x + fs->Width();
    BackGroundWatcher* bgw = new BackGroundWatcher(bgwx + 3,305);
    OpenFileButton* ofb = new OpenFileButton(L"Выбрать файл",bgwx + 3,2);
    
    SelectFontSize* sfs = new SelectFontSize(ofb->GetPosition().x,
                                             ofb->GetPosition().y + ofb->Height() + 3);
    SelectedFile* sf = new SelectedFile(ofb->GetPosition().x + ofb->Width() + 3,
                                        ofb->GetPosition().y);

    TextInput* ti = new TextInput(sfs->GetPosition().x,sfs->GetPosition().y + sfs->Height() + 3);

    FontSample* font_sample = new FontSample();
    
}

void AppUpdateAndDraw()
{
    for(size_t i = 0; i < _app_actions.size();++i){
        IAction* a = _app_actions[i];
        a->Update();
        
    }

    for(size_t i = 0; i < _app_actions.size();++i){
        IAction* a = _app_actions[i];
        a->Draw();
    }
}



int main(int argc,char** argv)
{
    
    if(!_internal_font.loadFromFile("internal-font.ttf")){
        std::cout << "Unable to load font! Critical!";
        return -3;
    }
    
    InitControls();
    
    while(_window.isOpen()){
        bool polled;
        polled = _window.pollEvent(_current_event);
        //polled = _window.waitEvent(_current_event);
        if(polled){
                 
            if(_current_event.type == sf::Event::Closed){
                _window.close();
                return 0;
            }
                
            
            if(_current_event.type == sf::Event::Resized){
                sf::FloatRect visibleArea(0.f, 0.f, _current_event.size.width, _current_event.size.height);
                _window.setView(sf::View(visibleArea));
            }
           
            
        }
               
        
        _window.clear(sf::Color::White);
        AppUpdateAndDraw();      
        _window.display();
        
        
    }


}
