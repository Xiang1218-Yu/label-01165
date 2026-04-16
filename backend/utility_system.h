#ifndef UTILITY_SYSTEM_H
#define UTILITY_SYSTEM_H

#include <string>
#include <vector>
#include <map>
#include <ctime>
#include <sstream>
#include <algorithm>
#include "utils.h"
#include "price_standard.h"
#include "user.h"
#include "meter_record.h"

using namespace std;

// 水电煤气管理系统类
class UtilityManagementSystem {
private:
    vector<User*> users;                    // 用户列表
    vector<MeterRecord*> waterRecords;      // 水表记录
    vector<MeterRecord*> electricRecords;   // 电表记录
    vector<MeterRecord*> gasRecords;        // 煤气表记录
    PriceStandard priceStandard;            // 收费标准
    
    // 辅助函数
    User* findUserById(const string& userId);
    string generateMeterId(const string& prefix);
    string getCurrentDate();
    
public:
    UtilityManagementSystem();
    ~UtilityManagementSystem();
    
    // 用户管理
    void addStaffUser();
    void addStudentUser();
    void displayAllUsers();
    void searchUser();
    
    // 抄表录入
    void addWaterRecord();
    void addElectricRecord();
    void addGasRecord();
    
    // 费用计算
    void calculateAllFees();
    void calculateUserFees(const string& userId);
    
    // 费用查询
    void queryUserFees();
    void queryAllFees();
    
    // 缴费管理
    void payFee();
    void displayUnpaidList();
    
    // 收费标准管理
    void displayPriceStandard();
    void modifyPriceStandard();
    
    // 初始化测试数据
    void initTestData();
    
    // 主菜单
    void run();
    void showMainMenu();
    void showUserMenu();
    void showRecordMenu();
    void showQueryMenu();
    void showPaymentMenu();
};

#endif // UTILITY_SYSTEM_H
