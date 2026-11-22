#include <iostream>
#include <windows.h>
using namespace std;
int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    double x, y;
    cout << "Введите координату x: ";
    cin >> x;
    cout << "Введите координату y: ";
    cin >> y;
    if (x * x + y * y < 4) {
        cout << "Точка не принадлежит заштрихованной области";
    }
    else {
        if (x >= 0 && x <= 4 && y >= 0 && y <= 4) {
            cout << "Точка принадлежит заштрихованной области";
        }
        else if (x <= 0 && y >= 0 && (x * x + y * y <= 16)) {
            cout << "Точка принадлежит заштрихованной области";
        }
        else if (x <= 0 && y <= 0 && (x + y >= -4)) {
            cout << "Точка принадлежит заштрихованной области";
        }
        else if (x >= 0 && y <= 0 && (x * x + y * y <= 16)) {
            cout << "Точка принадлежит заштрихованной области";
        }
        else {
            cout << "Точка не принадлежит заштрихованной области";
        }
    }
    return 0;
}