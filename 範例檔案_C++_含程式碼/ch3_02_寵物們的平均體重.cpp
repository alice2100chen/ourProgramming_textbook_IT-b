#include <iostream>
using namespace std;

int main() {
    // 二維陣列：每列代表一種動物（0: 貓, 1: 狗, 2: 兔），每欄代表月份（一月、二月、三月）
float p[3][4] = {
    {3.2, 3.5, 3.8, 0}, // 貓
    {6.3, 6.6, 6.0, 0}, // 狗
    {4.1, 4.3, 4.5, 0}  // 兔
};

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            p[i][3] = p[i][3] + p[i][j];
        }

        // 輸出對應的動物名稱與平均體重
        if(i == 0)
            cout << "貓的平均體重 = " << p[i][3] / 3 << " 公斤" << endl;
        else if(i == 1)
            cout << "狗的平均體重 = " << p[i][3] / 3 << " 公斤" << endl;
        else if(i == 2)
            cout << "兔的平均體重 = " << p[i][3] / 3 << " 公斤" << endl;
    }

    return 0;
}

