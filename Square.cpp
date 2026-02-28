#include "Square.h"
#include <iostream>
#include <sstream>

using namespace std;

Square::Square() : x(0), y(0), side(1), angle(0) {}

void Square::SetX(double value) { x = value; }
void Square::SetY(double value) { y = value; }

void Square::SetSide(double value)
{
    if (value > 0)
        side = value;
}

void Square::SetAngle(double value) { angle = value; }

double Square::GetX() const { return x; }
double Square::GetY() const { return y; }
double Square::GetSide() const { return side; }
double Square::GetAngle() const { return angle; }

void Square::Init(double xVal, double yVal, double sVal, double angleVal)
{
    SetX(xVal);
    SetY(yVal);
    SetSide(sVal);
    SetAngle(angleVal);
}

void Square::Read()
{
    double xVal, yVal, sVal, angleVal;
    cout << "Enter x y side angle: ";
    cin >> xVal >> yVal >> sVal >> angleVal;
    Init(xVal, yVal, sVal, angleVal);
}

void Square::Display() const
{
    cout << toString() << endl;
}

string Square::toString() const
{
    stringstream ss;
    ss << "Square: Center(" << x << "," << y
        << "), Side=" << side
        << ", Angle=" << angle;
    return ss.str();
}

void Square::Move(double dx, double dy)
{
    x += dx;
    y += dy;
}

void Square::Resize(double factor)
{
    if (factor > 0)
        side *= factor;
}

void Square::Rotate(double deltaAngle)
{
    angle += deltaAngle;
}