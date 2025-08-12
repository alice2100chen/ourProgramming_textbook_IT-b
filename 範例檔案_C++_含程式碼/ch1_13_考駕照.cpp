#include <iostream>
using namespace std;

int main() {
    int age;
    cout << "請輸入你的年齡: ";
    cin >> age;

    if (age >= 18) {
        cout << "滿18歲，可考駕照了!" << endl;
    }
    if (age < 18) {
        cout << "考駕照的法定年齡為18歲!" << endl;
    }

    cout << "謝謝使用本系統!" << endl;
    
    return 0;
}

