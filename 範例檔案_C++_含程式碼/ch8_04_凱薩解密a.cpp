#include <iostream>
using namespace std;

int main() {
    int key = 5;
    int c[] = {6, 8, 0, 2};   // 收到的密文
    int m[4];                 // 解密後的數字

    for (int i = 0; i < 4; i++) {
        m[i] = (c[i] - key + 10) % 10;
    }

    cout << "解密後的數字：";
    for (int i = 0; i < 4; i++) {
        cout << m[i] << " ";
    }
    cout << endl;

    return 0;
}

