#include <iostream>
using namespace std;

int main() {
    int k = 16;
    int guess = 0;
    int t = 0;
    cout << "歡迎來到猜數字遊戲關卡!" << endl;
    while (guess != k) {
        t = t + 1;
        cout << "請猜出通關數字(1-20): ";
        cin >> guess;
        if (guess == k) {
            cout << "猜對了，通關數字: " << k << " 你共猜了 " << t << " 次" << endl;
        } else if (guess > k) {
            cout << "太大了，重猜!" << endl;
        } else {
            cout << "太小了，重猜!" << endl;
        }
    }
    return 0;
}

