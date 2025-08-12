#include <iostream>
using namespace std;

int main() {
    int c[4] = {1, 39, 14, 28};  // 加密後的訊息（密文）
    int m[4] = {0, 0, 0, 0};     // 解密後的訊息（明文）
    int d = 13;                  // 解密用的指數（私有金鑰）
    int N = 51;                  // 模數（公開參數）

    for (int i = 0; i < 4; i++) {
        int temp = 1;
        for (int j = 0; j < d; j++) {
            temp = temp * c[i] % N;  // 重複乘法 + 每次都取 mod N
        }
        m[i] =  temp ;  // 存放解密後的明文
    }

    cout << "明文：";
    for (int i = 0; i < 4; i++) {
        cout << m[i] << " ";
    }
    cout << endl;

    return 0;
}

