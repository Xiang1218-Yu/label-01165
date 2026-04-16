#ifndef PRICE_STANDARD_H
#define PRICE_STANDARD_H

#include <string>
#include <iostream>
#include <iomanip>

using namespace std;

// 用户类型枚举
enum class UserType {
    STUDENT,    // 学生
    STAFF       // 教工
};

// 收费标准类 - 存储水电煤气的收费标准
class PriceStandard {
private:
    double waterPriceStaff;      // 教工水费单价 (元/吨)
    double waterPriceStudent;    // 学生水费单价 (元/吨)
    double electricPriceStaff;   // 教工电费单价 (元/度)
    double electricPriceStudent; // 学生电费单价 (元/度)
    double gasPriceStaff;        // 教工煤气单价 (元/立方米)
    double gasPriceStudent;      // 学生煤气单价 (元/立方米)
    
    double studentFreeWater;     // 学生免费水量 (吨)
    double studentFreeElectric;  // 学生免费电量 (度)
    double studentFreeGas;       // 学生免费煤气量 (立方米)

public:
    PriceStandard();
    
    // 获取价格
    double getWaterPrice(UserType type) const;
    double getElectricPrice(UserType type) const;
    double getGasPrice(UserType type) const;
    
    // 获取学生免费额度
    double getFreeWater() const { return studentFreeWater; }
    double getFreeElectric() const { return studentFreeElectric; }
    double getFreeGas() const { return studentFreeGas; }
    
    // 设置价格
    void setWaterPrice(UserType type, double price);
    void setElectricPrice(UserType type, double price);
    void setGasPrice(UserType type, double price);
    void setFreeQuota(double water, double electric, double gas);
    
    // 显示收费标准
    void display() const;
};

#endif // PRICE_STANDARD_H
