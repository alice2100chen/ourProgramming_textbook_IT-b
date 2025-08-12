#include <iostream>
using namespace std;

int main() {
    int x = 110;
    int h;

    cout << "歡迎來到火山歷險!" << endl;
    cout << "請輸入身高: ";
    cin >> h;

    if (h >= x) {
        cout << "歡迎入場!祝你玩得愉快!" << endl;
    } else {
        cout << "喔喔!等長高點再來玩喔!" << endl;
    }

    return 0;
}

