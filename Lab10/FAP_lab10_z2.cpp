#include <iostream>
#include <windows.h>
using namespace std;
//Функция для переворота числа
int revNum(int num) {
    int rev = 0;
    while (num > 0) {
        rev = rev * 10 + (num % 10);
        num /= 10;
    }
    return rev;
}
//Вариант 1: передача через указатель
void flip(int* N) {
    if (N == nullptr) return;
    *N = revNum(*N);
}
//Вариант 2: передача по ссылке
void flip(int& N) {
    N = revNum(N);
}
//Вариант 3: передача по значению
int flip(int N) {
    return revNum(N);
}
int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    int n;
    cout << "Введите натуральное число: ";
    cin >> n;
    if (n <= 0) {
        cout << "Введено не натуральное число!";
    }
    else {
        int n1 = n;
        int n2 = n;
        int n3 = n;
        //Проверка В1
        flip(&n1);
        cout << "В1: " << n1 << endl;
        //Проверка В2
        void (*flipRef)(int&) = flip;
        flipRef(n2);
        cout << "В2: " << n2 << endl;
        //Проверка В3
        int res = flip(n3 + 0);
        cout << "В3: " << res << endl;
    }
    return 0;
}