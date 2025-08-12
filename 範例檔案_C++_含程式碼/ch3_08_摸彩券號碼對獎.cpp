#include <iostream>
using namespace std;

int main() {
    int ok[12] = {65, 57, 76, 82, 84, 55, 66, 47, 92, 46, 77, 86};
    int n = 12;

    int my_n;
    cout << "請輸入摸彩券編號：";
    cin >> my_n;

    int found = 0;

    for (int i = 0; i < n; i++) {
        if (ok[i] == my_n) {
            found = 1;
            cout << "恭喜中獎！" << endl;
            break;
        }
    }

    if (found == 0) {
        cout << "銘謝惠顧！" << endl;
    }

    return 0;
}

