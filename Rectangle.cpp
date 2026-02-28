#include "Rectangle.h"
#include <iostream>
#include <sstream>

using namespace std;

Rectangle::Rectangle() : x(0), y(0), width(1), height(1), angle(0) {}

void Rectangle::SetX(double value) { x = value; }
void Rectangle::SetY(double value) { y = value; }

void Rectangle::SetWidth(double value)
{
    if (value > 0)
        width = value;
}

void Rectangle::SetHeight(double value)
{
    if (value > 0)
        height = value;
}

void Rectangle::SetAngle(double value) { angle = value; }

double Rectangle::GetX() const { return x; }
double Rectangle::GetY() const { return y; }
double Rectangle::GetWidth() const { return width; }
double Rectangle::GetHeight() const { return height; }
double Rectangle::GetAngle() const { return angle; }

void Rectangle::Init(double xVal, double yVal, double wVal, double hVal, double angleVal)
{
    SetX(xVal);
    SetY(yVal);
    SetWidth(wVal);
    SetHeight(hVal);
    SetAngle(angleVal);
}

void Rectangle::Read()
{
    double xVal, yVal, wVal, hVal, angleVal;
    cout << "Enter x y width height angle: ";
    cin >> xVal >> yVal >> wVal >> hVal >> angleVal;
    Init(xVal, yVal, wVal, hVal, angleVal);
}

void Rectangle::Display() const
{
    cout << toString() << endl;
}

string Rectangle::toString() const
{
    stringstream ss;
    ss << "Rectangle: Center(" << x << "," << y
        << "), Width=" << width
        << ", Height=" << height
        << ", Angle=" << angle;
    return ss.str();
}

void Rectangle::Move(double dx, double dy)
{
    x += dx;
    y += dy;
}

void Rectangle::Resize(double factor)
{
    if (factor > 0)
    {
        width *= factor;
        height *= factor;
    }
}

void Rectangle::Rotate(double deltaAngle)
{
    angle += deltaAngle;
}