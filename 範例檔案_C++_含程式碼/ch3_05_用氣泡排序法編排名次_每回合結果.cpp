#include <iostream>
using namespace std;

int main() {
    // 六位魔法學員的原始成績
    int scores[6] = {92, 85, 88, 77, 68, 55};
    int temp;

    // 氣泡排序法：由低到高排序
    for(int i = 1; i < 6 ; i++) {
        for(int j = 0; j < 6  - i ; j++) {
            if(scores[j] > scores[j + 1]) {
                // 交換位置
                temp = scores[j];
                scores[j] = scores[j + 1];
                scores[j + 1] = temp;
            }
        }
        // 每回合印出目前排序結果
        cout << "第 " << i  << " 回合結果：";
        for(int k = 0; k < 6; k++) {
            cout << scores[k] << " ";
        }
        cout << endl;
    }

    // 輸出排序後的成績
    cout << "成績由低到高排序如下：" << endl;
    for(int i = 0; i < 6; i++) {
        cout << scores[i] << " ";
    }
    cout << endl;

    return 0;
}

