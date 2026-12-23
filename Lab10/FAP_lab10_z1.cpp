#include <iostream>
#include <windows.h>
using namespace std;
//Вариант 1: передача по значению
void swap1(int x, int y) {
    int temp = x;
    x = y;
    y = temp;
}
//Вариант 2: передача через указатели
void swap2(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}
//Вариант 3: передача по ссылке
void swap3(int &x, int &y) {
    int temp = x;
    x = y;
    y = temp;
}
int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    int a = 3, b = 5;
    cout << "Исходные значения: a=" << a << ", b=" << b << endl;
    //Проверка В1
    swap1(a,b);
    cout << "В1: a=" << a << ", b=" << b << endl; //без изменений - В1 не работает
    //Проверка В2
    swap2(&a,&b);
    cout << "В2: a=" << a << ", b=" << b << endl; //значения поменялись - В2 работает
    //Проверка В3
    a=3, b=5;
    swap3(a,b);
    cout << "В3: a=" << a << ", b=" << b << endl; //значения поменялись - В3 работает (наиболее приемлемый)
    return 0;
}