#ifndef FONTSAMPLE_HPP
#define FONTSAMPLE_HPP
#include "Globals.hpp"

class FontSample : public IAction
{
public:
    FontSample();
    void Update() override;
    void Draw() override;
 
protected:
    void UpdateInternal();    

    sf::Text _sample;
};
#endif