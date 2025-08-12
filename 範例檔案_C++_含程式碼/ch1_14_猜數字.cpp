#include <iostream>
using namespace std;

int main() {
    int x = 6;
    int n;

    cout << "請猜一個1到10的數字: ";
    cin >> n;

    if (n == x) {
        cout << "猜中了!太厲害了!" << endl;
    }
    if (n > x) {
        cout << "太大了，答案是: " << x << endl;
    }
    if (n < x) {
        cout << "太小了，答案是: " << x << endl;
    }

    return 0;
}

