#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "請輸入想印出的星形符號三角形圖案的層數: ";
    cin >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << "* ";
        }
        cout << endl;
    }
    return 0;
}

