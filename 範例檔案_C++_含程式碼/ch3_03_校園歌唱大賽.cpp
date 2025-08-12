#include <iostream>
using namespace std;

int main() {
    // 二維陣列：每列代表一位選手（0: Alex, 1: Bobby, 2: Tony, 3: Faye, 4: Penny）
    // 前四欄為各項目分數，第五欄儲存總分
    int score[5][5] = {
        {36, 35, 8, 8, 0},  // Alex
        {38, 36, 8, 6, 0},  // Bobby
        {35, 38, 6, 7, 0},  // Tony
        {32, 30, 7, 9, 0},  // Faye
        {36, 33, 8, 8, 0}   // Penny
    };

    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 4; j++) {
            score[i][4] += score[i][j]; // 累加每位選手的四項成績
        }

        // 輸出對應的選手名稱與總分
        if(i == 0)
            cout << "Alex 的總分 = " << score[i][4] << endl;
        else if(i == 1)
            cout << "Bobby 的總分 = " << score[i][4] << endl;
        else if(i == 2)
            cout << "Tony 的總分 = " << score[i][4] << endl;
        else if(i == 3)
            cout << "Faye 的總分 = " << score[i][4] << endl;
        else if(i == 4)
            cout << "Penny 的總分 = " << score[i][4] << endl;
    }

    return 0;
}

