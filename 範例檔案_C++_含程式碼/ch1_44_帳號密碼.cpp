#include <iostream>
#include <string>
using namespace std;

int main() {
    string password = "happy666";
    string c, p;
    int t = 1;

    cout << "請輸入你的帳號: ";
    cin >> c;
    cout << "請輸入你的密碼: ";
    cin >> p;

    while (p != password and t < 3) {
        cout << "密碼錯誤!請再次輸入你的密碼: ";
        cin >> p;
        t = t + 1;
    }

    if (p == password) {
        cout << c << " 歡迎光臨AI銀行!" << endl;
    } else {
        cout << c << " 你輸入錯誤三次，請回本行處理!" << endl;
    }

    return 0;
}

