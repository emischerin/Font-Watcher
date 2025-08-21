#ifndef BACKGROUNDWATCHER_HPP
#define BACKGROUNDWATCHER_HPP

#include "Globals.hpp"

class BackGroundWatcher : public IAction
{
public:
    BackGroundWatcher(int x,int y);
    void Update() override;
    void Draw() override;

    int Width() override;
    int Height() override;
protected:
    void UpdateInternal();

    sf::RectangleShape _my_body;
    sf::Vector2f _my_size;


};

#endif