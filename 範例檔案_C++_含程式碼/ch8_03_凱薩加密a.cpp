#include <iostream>
using namespace std;

int main() {
    int key = 5;
    int m[] = {1, 3, 5, 7};   // 原始數字
    int c[4];                 // 加密後的數字

    for (int i = 0; i < 4; i++) {
        c[i] = (m[i] + key) % 10;
    }

    cout << "加密後的數字：";
    for (int i = 0; i < 4; i++) {
        cout << c[i] << " ";
    }
    cout << endl;

    return 0;
}

