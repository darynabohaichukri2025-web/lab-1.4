#include "Circle.h"
#include <iostream>
#include <sstream>

using namespace std;

Circle::Circle() : x(0), y(0), radius(1), angle(0) {}

void Circle::SetX(double value) { x = value; }
void Circle::SetY(double value) { y = value; }

void Circle::SetRadius(double value)
{
    if (value > 0)
        radius = value;
}

void Circle::SetAngle(double value) { angle = value; } //щоб радіус був більше нуля

double Circle::GetX() const { return x; }
double Circle::GetY() const { return y; }
double Circle::GetRadius() const { return radius; }
double Circle::GetAngle() const { return angle; }

void Circle::Init(double xVal, double yVal, double rVal, double angleVal)
{
    SetX(xVal);
    SetY(yVal);
    SetRadius(rVal);
    SetAngle(angleVal);
}

void Circle::Read()
{
    double xVal, yVal, rVal, angleVal;
    cout << "Enter x y radius angle: ";
    cin >> xVal >> yVal >> rVal >> angleVal;
    Init(xVal, yVal, rVal, angleVal);
}

void Circle::Display() const
{
    cout << toString() << endl;
}

string Circle::toString() const
{
    stringstream ss;
    ss << "Circle: Center(" << x << "," << y
        << "), Radius=" << radius
        << ", Angle=" << angle;
    return ss.str();
}

void Circle::Move(double dx, double dy) //Зміщує круг
{
    x += dx;
    y += dy;
}

void Circle::Resize(double factor) //Змінює розмір круга
{
    if (factor > 0)
        radius *= factor;
}

void Circle::Rotate(double deltaAngle)
{
    angle += deltaAngle;
}