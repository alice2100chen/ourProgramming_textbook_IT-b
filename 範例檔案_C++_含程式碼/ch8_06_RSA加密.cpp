#include <iostream>
using namespace std;

int main() {
    int m[4] = {1, 3, 5, 7};  // 原始訊息（明文）
    int c[4] = {0, 0, 0, 0};  // 加密後的訊息（密文）
    int e = 5;                // 加密用的指數（公開金鑰）
    int N = 51;               // 模數（公開參數）

    for (int i = 0; i < 4; i++) {
        int temp = 1;
        for (int j = 0; j < e; j++) {
            temp = temp * m[i] % N;  // 重複乘法 + 每次都取 mod N
        }
        c[i] = temp;  // 存放加密後的密文結果
    }

    cout << "密文：";
    for (int i = 0; i < 4; i++) {
        cout << c[i] << " ";
    }
    cout << endl;

    return 0;
}

