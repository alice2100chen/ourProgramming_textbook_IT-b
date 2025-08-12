#include <iostream>
using namespace std;

int main() {
    string n;
    int w;
    float m;

    cout << "請輸入姓名: ";
    cin >> n;
    cout << "請輸入體重(Kg): ";
    cin >> w;
    m = w / 6.0;
    cout << n << " 歡迎登陸月球，你的月球體重是: " << m << endl;
    return 0;
}

