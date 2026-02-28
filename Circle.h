
#pragma once
#include <string>

class Circle
{
private:
    double x;
    double y;
    double radius;
    double angle;

public:
    // Set
    void SetX(double value);
    void SetY(double value);
    void SetRadius(double value);
    void SetAngle(double value);

    // Get
    double GetX() const;
    double GetY() const;
    double GetRadius() const;
    double GetAngle() const;

    void Init(double xVal, double yVal, double rVal, double angleVal);
    void Read();
    void Display() const;
    std::string toString() const;

    void Move(double dx, double dy); //зміщення круга
    void Resize(double factor); //зміна розміру (радіуса)
    void Rotate(double deltaAngle); //поворот на кут

    Circle();
};