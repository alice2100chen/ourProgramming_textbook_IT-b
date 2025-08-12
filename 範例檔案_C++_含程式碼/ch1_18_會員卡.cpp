#include <iostream>
using namespace std;

int main() {
    int a, b, p;

    cout << "請問您有會員卡嗎?(有,輸入1、沒有,輸入0): ";
    cin >> a;

    cout << "請輸入要購買的張數:";
    cin >> b;

    if (a == 1) {
        cout << "會員,優惠價:80元" << endl;
        p = b * 80;
    } else {
        cout << "非會員,原價:100元" << endl;
        p = b * 100;
    }

    cout << "購買張數:" << b << " 總金額:" << p << endl;

    return 0;
}

