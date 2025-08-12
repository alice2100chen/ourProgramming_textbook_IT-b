#include <iostream>
using namespace std;

int main() {
    int n = 1;
    int p = 0;
    int sum = 0;
    while (n <= 1000) {
        if (n % 3 == 0) {
            p = p + 1;
            sum = sum + n;
        }
        n = n + 1;
    }
    cout << "1到1000中3的倍數個數: " << p << " 總和: " << sum << endl;
    return 0;
}

