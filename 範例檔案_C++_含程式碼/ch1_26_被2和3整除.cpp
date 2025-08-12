#include <iostream>
using namespace std;

int main() {
    int t = 0;
    for (int i = 1; i <= 100; i++) {
        if (i % 2 == 0 && i % 3 == 0) {
            t = t + 1;
            cout << i << " ";
        }
    }
    cout << endl;
    cout << "1到100中所有可以同時被2和3整除的整數共 " << t << " 個" << endl;
    return 0;
}

