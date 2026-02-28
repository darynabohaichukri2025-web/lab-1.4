#pragma once
#include <string>

class Rectangle
{
private:
    double x;
    double y;
    double width;
    double height;
    double angle;

public:
    void SetX(double value);
    void SetY(double value);
    void SetWidth(double value);
    void SetHeight(double value);
    void SetAngle(double value);

    double GetX() const;
    double GetY() const;
    double GetWidth() const;
    double GetHeight() const;
    double GetAngle() const;

    void Init(double xVal, double yVal, double wVal, double hVal, double angleVal);
    void Read();
    void Display() const;
    std::string toString() const;

    void Move(double dx, double dy);
    void Resize(double factor);
    void Rotate(double deltaAngle);

    Rectangle();
};