#ifndef UTILITY_MANAGEMENT_SYSTEM_H
#define UTILITY_MANAGEMENT_SYSTEM_H

#include "common.h"
#include "user.h"
#include "price_standard.h"
#include "meter_record.h"

class UtilityManagementSystem {
private:
    vector<User*> users;
    vector<MeterRecord*> waterRecords;
    vector<MeterRecord*> electricRecords;
    vector<MeterRecord*> gasRecords;
    PriceStandard priceStandard;
    
    User* findUserById(const string& userId);
    string generateMeterId(const string& prefix);
    string getCurrentDate();
    
public:
    UtilityManagementSystem();
    ~UtilityManagementSystem();
    
    void addStaffUser();
    void addStudentUser();
    void displayAllUsers();
    void searchUser();
    
    void addWaterRecord();
    void addElectricRecord();
    void addGasRecord();
    
    void calculateAllFees();
    void calculateUserFees(const string& userId);
    
    void queryUserFees();
    void queryAllFees();
    
    void payFee();
    void displayUnpaidList();
    
    void displayPriceStandard();
    void modifyPriceStandard();
    
    void initTestData();
    
    void run();
    void showMainMenu();
    void showUserMenu();
    void showRecordMenu();
    void showQueryMenu();
    void showPaymentMenu();
};

#endif
