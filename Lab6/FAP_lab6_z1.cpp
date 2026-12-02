#include <iostream>
#include <cmath>
#include <windows.h>
using namespace std;
int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    double x, x1, dx;
    cout << "Введите x начальное: ";
    cin >> x;
    cout << "Введите x конечное: ";
    cin >> x1;
    cout << "Введите шаг dx: ";
    cin >> dx;
    if (dx <= 0 || x > x1) {
        cout << "Неверно заданы диапазон или шаг!";
        return 0;
    }
    while (x <= x1) {
        if (x == 2) {
            cout << "x " << x << " f("<< x <<") не определена" << endl;
        }
        else {
            double f = 2.5 * x * x * x + 3.2 / (x - 2) + sin(x) * sin(x) * sin(x);
            cout << "x " << x << " f("<< x <<") " << f << endl;
        }
        x = x + dx;
    }
    return 0;
}