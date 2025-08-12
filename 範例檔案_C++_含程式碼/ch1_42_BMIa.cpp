#include <iostream>
using namespace std;

int main() {
    float h, w;
    float bmi;

    cout << "請輸入你的身高(cm): ";
    cin >> h;
    cout << "請輸入你的體重(Kg): ";
    cin >> w;

    bmi = w / ((h / 100) * (h / 100));  

    cout << "你的BMI值: " << bmi << endl;

    if (bmi < 18.5) {
        cout << "體重過輕" << endl;
    } else if (bmi >= 24) {
        cout << "體重過重" << endl;
    } else {
        cout << "健康體位" << endl;
    }

    return 0;
}

