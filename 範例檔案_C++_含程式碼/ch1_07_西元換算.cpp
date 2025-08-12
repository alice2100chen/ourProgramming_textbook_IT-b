#include <iostream>
using namespace std;

int main() {
    int y;
    cout << "請輸入西元年: ";
    cin >> y;
    cout << "西元年: " << y << " 民國年: " << y - 1911 << endl;
    return 0;
}

