#include <iostream>
#include <string>
using namespace std;

int main() {
    // 科目名稱陣列（只用來顯示，不參與計算）
    string subjects[4] = {"國文", "英文", "數學", "資訊科技"};

    // 成績資料：每列是一個科目，3 個學生的分數
    int scores[4][3] = {
        {90, 80, 83},   // 國文
        {88, 86, 92},   // 英文
        {85, 80, 83},   // 數學
        {93, 88, 86}    // 資訊科技
    };

    int found = 0;

    // 巢狀迴圈：走訪每一列（科目）和每一個分數
    for (int i = 0; i < 4; i++) {           // 每個科目
        for (int j = 0; j < 3; j++) {       // 每個學生的分數
            if (scores[i][j] >= 90) {
                found++;
            }
        }
    }

    cout << "成績達90分共: " << found << " 次" << endl;

    return 0;
}
