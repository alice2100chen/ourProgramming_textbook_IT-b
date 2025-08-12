#include <iostream>
using namespace std;

int main() {
    int code[9] = {11, 25, 38, 46, 52, 68, 77, 83, 98}; // 代碼數列
    int target = 38;  // 要找的寶藏代碼
    int low = 0;      // 陣列第個一個索引
    int high = 8;     // 陣列最後一個索引
    int i = 1;        // 搜尋次數
    int found = -1;   // -1 表示尚未找到

    while (low <= high) {
        int mid = (low + high) / 2;  // 使用整數除法取中位數
        cout << "第 " << i << " 回合：中間元素 " << code[mid] << endl;

        if (code[mid] == target) {
            found = i;
            cout << "找到寶藏代碼 " << target << "，位於陣列索引值 " << mid << " 位置" << endl;
            break;
        } else if (code[mid] < target) {
            cout << "寶藏代碼 " << target << " 大於 " << code[mid] << "，在右半部的數列中繼續搜尋" << endl;
            low = mid + 1;
            i++;
        } else {
            cout << "寶藏代碼 " << target << " 小於 " << code[mid] << "，在左半部的數列中繼續搜尋" << endl;
            high = mid - 1;
            i++;
        }
    }

    if (found == -1) {
        cout << "數列中沒有找到寶藏代碼 " << target << endl;
    }

    return 0;
}

 