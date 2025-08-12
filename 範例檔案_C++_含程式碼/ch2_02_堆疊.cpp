#include <iostream>
using namespace std;

int main() {
    int stack[5];    // 宣告一個整數陣列，模擬堆疊，最多放 5 個元素
    int top = -1;     // 記錄堆疊頂端的位置，-1 表示目前是空的

    // 壓入元素：10, 20, 30
    top = top + 1;      // top 變成 0，
    stack[top] = 10;    // 放入 10
    top = top + 1;      // top 變成 1，
    stack[top] = 20;    // 放入 20
    top = top + 1;      // top 變成 2，
    stack[top] = 30;    // 放入 30

    // 顯示目前堆疊內容（由底到頂）
    cout << "目前堆疊內容：" << endl;
    for (int i = 0; i <= top; i++) {
        cout << stack[i] << " ";
    }
    cout << endl;

    // 彈出頂端元素（30）
    if (top >= 0) {
        cout << "彈出元素：" << stack[top] << endl;
        top--; // 彈出後，top 減一
    } else {
        cout << "堆疊是空的，不能彈出！" << endl;
    }

    // 顯示彈出後的堆疊內容
    cout << "彈出後堆疊內容：" << endl;
    for (int i = 0; i <= top; i++) {
        cout << stack[i] << " ";
    }
    cout << endl;

    return 0;
}

