#include <iostream>
#include <string>
using namespace std;

int main() {
    string queue[10];  // 宣告一個字串陣列，用來存放文件名稱
    int front = 0;     // 記錄佇列前端的位置
    int rear = -1;     // 記錄佇列尾端的位置，初始為-1表示空佇列
    
    // 1. 建立一個空陣列 Queue 做為待列印文件的佇列
    cout << "建立空的印表機佇列" << endl;
    
    // 2. 將三個元素依序加入佇列陣列中（即文件1→文件2→文件3），接著輸出佇列串列
    rear++;
    queue[rear] = "文件1";
    rear++;
    queue[rear] = "文件2";
    rear++;
    queue[rear] = "文件3";
    
    cout << "加入三個文件後的佇列內容：" << endl;
    for (int i = front; i <= rear; i++) {
        cout << queue[i] << " ";
    }
    cout << endl << endl;
    
    // 3. 利用 while 迴圈，依序將佇列陣列中最前端的元素取出
    cout << "開始列印文件（依序取出佇列中的元素）：" << endl;
    while (front <= rear) {
        cout << "列印：" << queue[front] << endl;
        front++; // 取出前端的元素
    }
    
    return 0;
}