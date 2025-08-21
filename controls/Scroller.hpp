#ifndef SCROLLER_HPP
#define SCROLLER_HPP

#include <iostream>
#include "Globals.hpp"

class Scroller : public IAction
{
public:
    Scroller(int y_top,int y_bottom);
    void Update() override;
    void Draw() override;
private:

    void MoveUp(float delta);
    void MoveDown(float delta);

    bool CanScrollUp();
    bool CanScrollDown();


    int _y_top_lim;
    int _y_bottom_lim;
};

#endif