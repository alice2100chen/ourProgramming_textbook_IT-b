#include <iostream>
using namespace std;

int main() {
    for (int n = 1; n <= 5; n++) {
        if (n == 3) {
            continue;
        }
        cout << n << endl;
    }
    return 0;
}

