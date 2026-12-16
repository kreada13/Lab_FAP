#include <iostream>
#include <windows.h>
#include <iomanip>
#include <cmath>
using namespace std;
//Подынтегральная функция
double f(double x) {
    return 0.9 * x * x * x + 1.9 * cos(x) + 0.5;
}
//Первообразная F(x) для вычисления точного значения
double F(double x) {
    return 0.225 * x * x * x * x + 1.9 * sin(x) + 0.5 * x;
}
//Точное значение интеграла по формуле Ньютона-Лейбница: F(b) - F(a)
double nl(double a, double b) {
    return F(b) - F(a);
}
//Формула левых прямоугольников (перегрузка с типом int)
double ig(double a, double b, int n, int) {
   double h = (b - a) / n;
   double sum = 0.0;
   for (int i = 0; i < n; i++) {
      sum += f(a + i * h);
   }
   return sum * h;
}
//Формула правых прямоугольников (перегрузка с типом double)
double ig(double a, double b, int n, double) {
    double h = (b - a) / n;
    double sum = 0.0;
    for (int i = 1; i <= n; i++) {
        sum += f(a + i * h);
    }
    return sum * h;
}
//Формула трапеций (перегрузка с типом char)
double ig(double a, double b, int n, char) {
    double h = (b - a) / n;
    double sum = 0.5 * (f(a) + f(b));
    for (int i = 1; i < n; i++) {
        sum += f(a + i * h);
    }
    return sum * h;
}
//Формула Симпсона (перегрузка с типом bool)
double ig(double a, double b, int n, bool) {
    if (n % 2 != 0) {
        n++;
    }
    double h = (b - a) / n;
    double sum = f(a) + f(b);
    for (int i = 1; i < n; i++) {
        double x = a + i * h;
        if (i % 2 == 0) {
            sum += 2.0 * f(x);
        }
        else {
            sum += 4.0 * f(x);
        }
    }
    return sum * (h / 3.0);
}
int main() {
   SetConsoleOutputCP(65001);
   SetConsoleCP(65001);
   int k;
   double a, b;
   double start = acos(-1.0) / 16.0;
   double finish = acos(-1.0) / 3.0;
   cout << fixed << setprecision(5);
   cout << "Допустимый диапазон ["<< start <<"; "<< finish <<"]" << endl;
   while(true) {
    cout << "Введите нижний предел: ";
    cin >> a;
    cout << "Введите верхний предел: ";
    cin >> b;
    if (a >= b) {
        cout << "Ошибка! Нижний предел должен быть меньше верхнего!" << endl;
        continue;
    }
    if (a < start || b > finish) {
        cout << "Ошибка! Пределы выходят за пределы диапазона!" << endl;
        continue;
    }
    break;
   }
   while(true) {
    cout << "Введите k: ";
    cin >> k;
    if (k < 0) {
      cout << "Введено неверное значение k!" << endl;
      continue;
    }
    break;
   }
   cout << fixed << setprecision(4);
   cout << endl << "Точное значение интеграла: " << nl(a, b) << endl << endl;
   int n = k;
   cout << "Приближенные значения при n = " << n << endl;
   cout << "Метод левых прямоугольников: " << ig(a,b,n,1) << endl;
   cout << "Метод правых прямоугольников: " << ig(a,b,n,1.0) << endl;
   cout << "Метод трапеций: " << ig(a,b,n,'t') << endl;
   cout << "Метод Симпсона (парабол): " << ig(a,b,n,true) << endl << endl;
   n = 10 * k;
   cout << "Приближенные значения при n = " << n << endl;
   cout << "Метод левых прямоугольников: " << ig(a,b,n,1) << endl;
   cout << "Метод правых прямоугольников: " << ig(a,b,n,1.0) << endl;
   cout << "Метод трапеций: " << ig(a,b,n,'t') << endl;
   cout << "Метод Симпсона (парабол): " << ig(a,b,n,true) << endl;
   return 0;
}