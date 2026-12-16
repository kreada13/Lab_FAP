#include <iostream>
using namespace std;
int main() {
    for (int n = 9; n >= 5; n--) {
        for (int j = 1; j <= 10 - n; j++) {
            cout << n << " ";
        }
        cout << endl;
    }
    return 0;
}