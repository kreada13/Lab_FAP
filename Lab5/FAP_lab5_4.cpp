#include <iostream>
#include <windows.h>
using namespace std;
int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    char x;
    cout << "Введите один из символов *, <, !, >, %, ?, =, +: ";
    cin >> x;
    switch (x) {
        case '*':
            cout << "Астерикс/Звёздочка (умножение)";
            break;
        case '<':
            cout << "Знак меньше";
            break;
        case '!':
            cout << "Восклицательный знак";
            break;
        case '>':
            cout << "Знак больше";
            break;
        case '%':
            cout << "Знак процента";
            break;
        case '?':
            cout << "Вопросительный знак";
            break;
        case '=':
            cout << "Знак равенства";
            break;
        case '+':
            cout << "Плюс";
            break;
        default:
            cout << "Ошибка! Введён символ не из предложенного набора";
            break;
    }
    return 0;
}