#include <iostream>
using namespace std;

int main() {
    int a = 2;
    int b = 3;
    int c = a * b;
    bool x1 = (a < b) and (b < c);
    bool x2 = (b > c) or (b == a);
    bool x3 = not(a != b);
    cout << x1 << " " << x2 << " " << x3 << endl;
    return 0;
}

