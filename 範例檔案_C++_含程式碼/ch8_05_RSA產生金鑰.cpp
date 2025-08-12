#include <iostream>
using namespace std;

int main() {
    int p = 3;
    int q = 17;
    int N = p * q;                   // N = 51
    int L = (p - 1) * (q - 1);       // L = 2 * 16 = 32

    int e = 5;    //挑選公鑰為5
    int d = 1;    //從1開始找起

    // 找出 d，使得 (e * d) % L == 1
    while ((e * d) % L != 1) {
        d++;    //每次遞增，直到(e * d) % L == 1為止
    }

    cout << "公開金鑰 e: " << e << endl;
    cout << "私有金鑰 d: " << d << endl;

    return 0;
}

 