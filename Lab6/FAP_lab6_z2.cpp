#include <iostream>
#include <windows.h>
#include <cmath>
using namespace std;
int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    double x;
    cout << "Введите x: ";
    cin >> x;
    double f = 2.4 * x * x + sin(x) * sin(x) * sin(x);
    cout << "Значение f("<< x <<") = " << f << endl;
    double sum = 0;
    int n = 0;
    do {
        n = n + 1;
        sum = sum + 1.0 / n;
    }
    while (sum <= f);
    cout << "Наименьшее n: " << n << endl;
    cout << "Сумма при этом: " << sum;
    return 0;
}