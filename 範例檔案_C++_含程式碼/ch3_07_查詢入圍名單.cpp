#include <iostream>
using namespace std;

int main() {
    // ① 建立一維陣列，放入選手編號
    int code[10] = {92, 85, 88, 77, 86, 55, 68, 45, 38, 99};

    // ② 設定搜尋目標
    int target = 68;

    // ③ 陣列長度
    int n = 10;

    // ④ 設定變數 found 用來記錄是否找到，預設為 -1 表示還沒找到
    int found = -1;

    // ⑤ 利用 for 迴圈逐一比對每個元素和目標是否相同
    for (int i = 0; i < n; i++) {
        if (code[i] == target) {
            found = i;
            cout << "找到目標 " << target << "，位於陣列索引值 " << i << " 位置" << endl;
            break; // 找到後就跳出迴圈
        }
    }

    // ⑥ 如果找不到，就輸出未找到的訊息
    if (found == -1) {
        cout << "未找到目標！" << endl;
    }

    return 0;
}

