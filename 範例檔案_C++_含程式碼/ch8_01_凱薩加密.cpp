#include <iostream>
using namespace std;

int main() {
    int key = 3;
    int x, y;

    cout << "請輸入明文數字：";
    cin >> x;

    y = (x + key) % 10;

    cout << "密文：" << y << endl;

    return 0;
}

