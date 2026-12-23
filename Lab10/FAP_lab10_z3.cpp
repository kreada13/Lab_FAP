#include <iostream>
#include <windows.h>
using namespace std;
void F(int N, int& f, int& l) {
    l = N % 10;
    while (N >= 10) {
        N /= 10;
    }
    f = N;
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
        int fd = 0;
        int ld = 0;
        F(n, fd, ld);
        cout << "Старшая цифра: " << fd << endl;
        cout << "Младшая цифра: " << ld << endl;
    }
    return 0;
}