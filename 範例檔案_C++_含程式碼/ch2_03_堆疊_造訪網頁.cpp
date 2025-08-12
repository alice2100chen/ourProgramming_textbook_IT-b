#include <iostream>
using namespace std;

int main() {
    string stack[10]; // 宣告堆疊，最多放 10 個網頁
    int top = -1;     // 初始 top 為 -1，代表堆疊是空的

    // 壓入三個網頁（模擬使用者依序造訪 a → b → c）
    top++;
    stack[top] = "a";   // 造訪網頁 a
    top++;
    stack[top] = "b";   // 造訪網頁 b
    top++;
    stack[top] = "c";   // 造訪網頁 c

    // 使用 while 迴圈，依序彈出堆疊中的元素直到堆疊為空
    cout << "依序回到上一頁的順序：" << endl;
    while (top >= 0) {
        cout << stack[top] << " "; // 輸出最上面的網頁
        top--;                     // 將 top 減一，模擬彈出
    }

    return 0;
}

