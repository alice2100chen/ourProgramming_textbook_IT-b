#include <iostream>
using namespace std;

int main() {
    double nt, f;
    int c;

    cout << "外幣代碼(日圓:1 韓幣:2 美元:3 歐元:4 英磅:5)" << endl;
    cout << "請輸入要兌換的新臺幣金額: ";
    cin >> nt;
    cout << "請輸入要兌換的外幣別代碼: ";
    cin >> c;

    if (c == 1) {
        f = nt / 0.21;
        cout << "新臺幣: " << nt << " 可兌換日圓: " << f << endl;
    } else if (c == 2) {
        f = nt / 0.026;
        cout << "新臺幣: " << nt << " 可兌換韓幣: " << f << endl;
    } else if (c == 3) {
        f = nt / 32.5;
        cout << "新臺幣: " << nt << " 可兌換美元: " << f << endl;
    } else if (c == 4) {
        f = nt / 35.5;
        cout << "新臺幣: " << nt << " 可兌換歐元: " << f << endl;
    } else if (c == 5) {
        f = nt / 41.8;
        cout << "新臺幣: " << nt << " 可兌換英磅: " << f << endl;
    } else {
        cout << "代碼錯誤!請輸入正確的代碼!" << endl;
    }

    return 0;
}

