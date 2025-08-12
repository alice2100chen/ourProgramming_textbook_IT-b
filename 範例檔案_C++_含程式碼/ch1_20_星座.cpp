#include <iostream>
using namespace std;

int main() {
    int s;
    cout << "請輸入您的星座象限代碼(水象:1 火象:2 風象:3 土象:4): ";
    cin >> s;

    if (s == 1) {
        cout << "水象星座: 敏銳感性" << endl;
    } else if (s == 2) {
        cout << "火象星座: 熱情自信" << endl;
    } else if (s == 3) {
        cout << "風象星座: 理性客觀" << endl;
    } else if (s == 4) {
        cout << "土象星座: 謹慎自律" << endl;
    } else {
        cout << "無此星座象限!" << endl;
    }

    return 0;
}

