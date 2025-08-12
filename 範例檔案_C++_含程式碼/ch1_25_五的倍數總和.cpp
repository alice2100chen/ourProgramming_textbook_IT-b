#include <iostream>
using namespace std;

int main() {
    int sum = 0;
    for (int i = 1; i <= 20; i++) {
        if (i % 5 == 0) {
            sum = sum + i;
        }
    }
    cout << "1到20中5的倍數總和: " << sum << endl;
    return 0;
}

