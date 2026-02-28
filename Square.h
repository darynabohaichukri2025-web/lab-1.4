
#pragma once
#include <string>

class Square
{
private:
    double x;
    double y;
    double side;
    double angle;

public:
    void SetX(double value);
    void SetY(double value);
    void SetSide(double value);
    void SetAngle(double value);

    double GetX() const;
    double GetY() const;
    double GetSide() const;
    double GetAngle() const;

    void Init(double xVal, double yVal, double sVal, double angleVal);
    void Read();
    void Display() const;
    std::string toString() const;

    void Move(double dx, double dy);
    void Resize(double factor);
    void Rotate(double deltaAngle);

    Square();
};