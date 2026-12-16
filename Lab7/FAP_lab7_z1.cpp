#include <iostream>
#include <windows.h>
using namespace std;
int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    int k;
    double S = 0;
    cout << "Введите k: ";
    cin >> k;
    for (int i = 1; i <= k; i++) {
        S = S + i + k / (3.5 * i * i);
    }
    cout << "S = " << S;
    return 0;
}