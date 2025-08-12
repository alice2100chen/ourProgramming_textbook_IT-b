#include <iostream>
using namespace std;

int main() {
    int sum = 0; 
    for (int i = 1; i <= 5; i++) {
        sum = sum + i;
    }
    cout << "1+2+3+4+5的總和: " << sum << endl;
    return 0;
}

