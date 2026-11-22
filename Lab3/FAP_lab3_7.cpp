#include <iostream>
#include <windows.h>
using namespace std;
int main()
{
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    int T, M, H, S;
    cout << "Введите длительность времени в секундах: ";
    cin >> T;
    M = (T % 3600)/60;
    H = T / 3600;
    S = T % 60;
    cout << H << " часов " << M << " минут " << S << " секунд";
    return 0;
}