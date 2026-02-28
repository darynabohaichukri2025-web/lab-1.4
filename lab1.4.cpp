#include <iostream>
#include "Circle.h"
#include "Square.h"
#include "Rectangle.h"

using namespace std;

int main()
{
    Circle circles[2];      // масив об'єктів
    Square square;          // звичайний об'єкт
    Rectangle rectangle;    // звичайний об'єкт

    int figureChoice; //вибір фігури
    int actionChoice; // вибір дії
    int index; //індекс об’єкта у масиві

    do
    {
        cout << "\nChoose figure:";
        cout << "\n1 - Circle (array)";
        cout << "\n2 - Square";
        cout << "\n3 - Rectangle";
        cout << "\n0 - Exit\n";

        cin >> figureChoice;

        if (figureChoice == 0)
            break;

        cout << "\n1 - Read";
        cout << "\n2 - Move";
        cout << "\n3 - Resize";
        cout << "\n4 - Rotate";
        cout << "\n5 - Display\n";

        cin >> actionChoice;

        switch (figureChoice)
        {
        case 1:
            cout << "Choose circle index (0 or 1): ";
            cin >> index;

            if (index < 0 || index > 1)
            {
                cout << "Invalid index!\n";
                break;
            }

            switch (actionChoice)
            {
            case 1: circles[index].Read(); break;
            case 2: circles[index].Move(2, 3); break;
            case 3: circles[index].Resize(2); break;
            case 4: circles[index].Rotate(15); break;
            case 5: circles[index].Display(); break;
            }
            break;

        case 2:
            switch (actionChoice)
            {
            case 1: square.Read(); break;
            case 2: square.Move(2, 3); break;
            case 3: square.Resize(2); break;
            case 4: square.Rotate(15); break;
            case 5: square.Display(); break;
            }
            break;

        case 3:
            switch (actionChoice)
            {
            case 1: rectangle.Read(); break;
            case 2: rectangle.Move(2, 3); break;
            case 3: rectangle.Resize(2); break;
            case 4: rectangle.Rotate(15); break;
            case 5: rectangle.Display(); break;
            }
            break;
        }

    } while (true);

    return 0;
}