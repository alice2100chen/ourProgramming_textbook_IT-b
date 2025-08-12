#include <iostream>
using namespace std;

int main() {
    int total = 0;

    for (int i = 1; i <= 9; i++) {
        for (int j = 1; j <= 9; j++) {
            total = total + i * j;
        }
    }
    cout << "九九乘法表中所有數字的總和: " << total << endl;
    return 0;
}

