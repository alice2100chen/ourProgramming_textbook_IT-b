#include <iostream>
#include <string>
using namespace std;

int main() {
    string p = "2025";
    string n;

    cout << "請輸入密碼:";
    cin >> n;

    if (n == p) {
        cout << "歡迎光臨!" << endl;
    } else {
        cout << "生人勿進!" << endl;
    }

    return 0;
}

