#include <iostream>
using namespace std;

int main() {
    int a, b, t = 1;

    cout << "<<朋友默契大考驗>>" << endl;
    cout << "請朋友1號輸入一個數字(1-10): ";
    cin >> a;
    cout << "請朋友2號猜一個數字(1-10): ";
    cin >> b;
    
    while (b != a) {
        cout << "喔喔!錯了哦!請朋友2號再猜一次(1-10): ";
        cin >> b;
        t = t + 1;
    }

    cout << "猜對了! 朋友2號共猜了 " << t << " 次" << endl;

    if (t < 3) {
        cout << "默契太好了!友誼萬歲!" << endl;
    } else if (t < 5) {
        cout << "默契還不賴!友誼萬歲!" << endl;
    } else {
        cout << "默契待加強!友誼萬歲!" << endl;
    }

    return 0;
}

