#include <iostream>
using namespace std;

int main() {
    int key = 3;
    int x, y;

    cout << "請輸入密文數字：";
    cin >> x;

    y = (x - key + 10) % 10;

    cout << "明文：" << y << endl;

    return 0;
}

