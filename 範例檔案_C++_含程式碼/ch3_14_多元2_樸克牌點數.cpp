#include <iostream>
using namespace std;

int main() {
    int point[6] = {3, 8, 4, 2, 5, 6};
    int n = 6;

    cout << "未排序的數列：";
    for (int i = 0; i < n; i++) {
        cout << point[i] << " ";
    }
    cout << endl;

    // 氣泡排序
    for (int i = 1; i < n; i++) {
        for (int j = 0; j < n - i; j++) {
            if (point[j] > point[j + 1]) {
                // 交換
                int t = point[j];
                point[j] = point[j + 1];
                point[j + 1] = t;
            }
        }

        // 印出每一回合結果
        cout << "第 " << i << " 回合結果：";
        for (int k = 0; k < n; k++) {
            cout << point[k] << ",";
        }
        cout << endl;
    }

    cout << "排序後的結果：";
    for (int i = 0; i < n; i++) {
        cout << point[i] << " ";
    }
    cout << endl;

    return 0;
}
