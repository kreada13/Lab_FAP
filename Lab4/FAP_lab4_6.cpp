#include <iostream>
#include <windows.h>
using namespace std;
int main()
{
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    double x, y;
    cout << "Введите координату x: ";
    cin >> x;
    cout << "Введите координату y: ";
    cin >> y;
    if (y >= 0) {
        if (x >= -2 && x <= 2 && y <= 2) {
            if (x > -1 && x < 1 && y < 1) {
                cout << "Точка не принадлежит заштрихованной области";
            } else {
                cout << "Точка принадлежит заштрихованной области";
            }
        } else {
            cout << "Точка не принадлежит заштрихованной области";
        }
    }
    else {
        if (y >= -x - 1 && y >= x - 1) {
            cout << "Точка принадлежит заштрихованной области";
        } else {
            cout << "Точка не принадлежит заштрихованной области";
        }
    }
    return 0;
}