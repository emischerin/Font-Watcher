#ifndef IACTION_HPP
#define IACTION_HPP

struct IAction{
    virtual void Update() = 0;
    virtual void Draw() = 0;

    virtual int Width(){return 0;}
    virtual int Height(){return 0;}

    virtual sf::Vector2f GetPosition()
    {
        return _pos;
    }

    virtual void SetPosition(float x,float y)
    {
        _pos.x = x;
        _pos.y = y;
    }
    virtual ~IAction() {};
    sf::Vector2f _pos;
    

};
#endif