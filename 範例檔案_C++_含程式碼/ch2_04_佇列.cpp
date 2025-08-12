#include <iostream>
using namespace std;

int main() {
    int queue[10] = {10,30,20,15,35,0,0,0,0,0};     // 宣告一個整數陣列，模擬佇列
    int front = 0;     // 記錄佇列前端的位置
    int rear = 4;      // 記錄佇列尾端的位置，目前已經放了5個元素 (index 0~4)

    // 顯示目前佇列內容
    cout << "目前佇列內容：" << endl;
    for (int i = front; i <= rear; i++) {
        cout << queue[i] << " ";
    }
    cout << endl;

    // 加入元素 25 到佇列尾端
    rear = rear + 1;
    queue[rear] = 25;

    cout << "加入元素 25 後的佇列內容：" << endl;
    for (int i = front; i <= rear; i++) {
        cout << queue[i] << " ";
    }
    cout << endl;

    // 取出前端元素（10）
    if (front <= rear) {
        cout << "取出元素：" << queue[front] << endl;
        front = front + 1;
    } else {
        cout << "佇列是空的，不能取出！" << endl;
    }

    // 顯示取出後的佇列內容
    cout << "取出元素 10 後的佇列內容：" << endl;
    for (int i = front; i <= rear; i++) {
        cout << queue[i] << " ";
    }
    cout << endl;

    return 0;
}


