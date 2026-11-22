#include <iostream>
#include <windows.h>
using namespace std;
int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    char x;
    cout << "Введите одну из букв P, U, R, L, M: ";
    cin >> x;
    switch (x) {
        case 'P':
        case 'p':
            cout << "Страна: Poland";
            break;
        case 'U':
        case 'u':
            cout << "Страна: USA";
            break;
        case 'R':
        case 'r':
            cout << "Страна: Russia";
            break;
        case 'L':
        case 'l':
            cout << "Страна: Latvia";
            break;
        case 'M':
        case 'm':
            cout << "Страна: Mexico";
            break;
        default:
            cout << "Ошибка! Введён символ не из предложенного набора";
            break;
    }
    return 0;
}