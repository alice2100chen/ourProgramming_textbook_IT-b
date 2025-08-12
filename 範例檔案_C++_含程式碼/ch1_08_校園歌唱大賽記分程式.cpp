#include <iostream>
using namespace std;

int main() {
    string n;
    int s1, s2, s3;
    cout << "請輸入參賽者姓名: ";
    cin >> n;
    cout << "請輸入演唱技巧分數(1-10): ";
    cin >> s1;
    cout << "請輸入儀態台風分數(1-10): ";
    cin >> s2;
    cout << "請輸入服裝造型分數(1-10): ";
    cin >> s3;
    cout << n << " 的總分: " << (s1 + s2 + s3) << endl;
    return 0;
}

