#include <iostream>
using namespace std;

int main() {
    int sum = 0;
    int n = 1;
    while (n <= 5) {
        sum = sum + n;
        n = n + 1;
    }
    cout << "1加到5的總和: " << sum << endl;
    return 0;
}

