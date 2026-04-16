#include "utils.h"

// 辅助函数：安全读取整数输入
int safeInputInt() {
    int value;
    while (!(cin >> value)) {
        cin.clear();  // 清除错误状态
        cin.ignore(numeric_limits<streamsize>::max(), '\n');  // 清除缓冲区
        cout << "输入无效，请输入数字: ";
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');  // 清除剩余字符
    return value;
}

// 辅助函数：安全读取字符串输入
string safeInputString() {
    string value;
    cin >> value;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return value;
}

// 辅助函数：安全读取浮点数输入
double safeInputDouble() {
    double value;
    while (!(cin >> value)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "输入无效，请输入数字: ";
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return value;
}
