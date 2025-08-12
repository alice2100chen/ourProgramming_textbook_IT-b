#include <iostream>
using namespace std;

// 定義遞迴函式
int factorial(int n) {
    if (n <= 1) {
        return 1;
    } else {
        return n * factorial(n - 1);  // 遞迴呼叫
    }
}

int main() {
    int n;
    cout << "請輸入大於或等於1的整數：";
    cin >> n;

    int f = factorial(n);
    cout << n << " 的階乘 = " << f << endl;

    return 0;
}

