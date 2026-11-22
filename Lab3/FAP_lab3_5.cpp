#include <iostream>
#include <cmath>
#include <windows.h>
using namespace std;
double pif(int x1, int y1, int x2, int y2) 
{
    return sqrt(pow(x1 - x2, 2) + pow(y1 - y2, 2));
}
double g(int x1, int y1, int x2, int y2, int x3, int y3) 
{
    double l1 = pif(x1, y1, x2, y2);
    double l2 = pif(x1, y1, x3, y3);
    double l3 = pif(x2, y2, x3, y3);
    double p = (l1 + l2 + l3) / 2;
    return sqrt(p * (p - l1) * (p - l2) * (p - l3));
}
int main()
{
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    double x1, x2, x3, x4, y1, y2, y3, y4;
    cout << "Введите координаты x1, y1, x2, y2, x3, y3, x4, y4 в указанном порядке: ";
    cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3 >> x4 >> y4;
    double S1 = g(x1, y1, x2, y2, x3, y3);
    double S2 = g(x3, y3, x4, y4, x1, y1);
    double S = S1 + S2;
    cout << "Площадь четырёхугольника = " << S;
    return 0;
}