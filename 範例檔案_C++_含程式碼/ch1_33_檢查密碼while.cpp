#include <iostream>
using namespace std;

int main() {
    int k = 6;
    int p;

    cout << "請輸入密碼數字(1-10): ";
    cin >> p;
    while (p != k) {
        cout << "錯了哦!請再次輸入(1-10): ";
        cin >> p;
    }
    cout << "密碼正確! 歡迎來到本系統!" << endl;
    return 0;
}

