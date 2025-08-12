#include <iostream>
using namespace std;

int main() {
    int total = 0;
    int s;
    string n;

    cout << "輸入參賽者姓名: ";
    cin >> n;
    cout << "輸入參賽者的分數（輸入0結束）: ";
    cin >> s;
    while (s != 0) {
        total = total + s;
        cout << "輸入參賽者的分數（輸入0結束）: ";
        cin >> s;
    }
    cout << n << " 的總得分: " << total << endl;
    return 0;
}

