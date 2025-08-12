#include <iostream>
using namespace std;

int main() {
    int t = 0;
    int i;
    for (i = 1; i <= 100; i++) {
        if (i % 2 == 0) {
            t = t + 1;
            cout << i << "\t";
            
            if (t % 10 == 0) {
                cout << endl;
            }
        }
    }
    return 0;
}

