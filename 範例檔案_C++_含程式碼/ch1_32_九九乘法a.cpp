#include <iostream>
using namespace std;

int main() {
    int max;
    cout << "請輸入想要產生乘法表的最大數字: ";
    cin >> max;
    for (int i = 1; i <= max; i++) {
        for (int j = 1; j <= max; j++) {
            cout << i << " * " << j << " = " << i * j << "\t";
        }
        cout << endl;
    }
    return 0;
}

