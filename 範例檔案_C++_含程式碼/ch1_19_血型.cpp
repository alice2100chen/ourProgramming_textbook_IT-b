#include <iostream>
#include <string>
using namespace std;

int main() {
    string T;
    cout << "請輸入您的血型: ";
    cin >> T;

    if (T == "A") {
        cout << "血型: " << T << " 認真理性" << endl;
    } else if (T == "B") {
        cout << "血型: " << T << " 樂天率性" << endl;
    } else if (T == "O") {
        cout << "血型: " << T << " 熱情豪邁" << endl;
    } else if (T == "AB") {
        cout << "血型: " << T << " 冷靜神秘" << endl;
    } else {
        cout << "血型: " << T << " 無此血型" << endl;
    }

    return 0;
}

