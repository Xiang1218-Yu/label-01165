#ifndef UTILITY_SYSTEM_H
#define UTILITY_SYSTEM_H

#include <string>
#include <vector>
#include <map>
#include <sstream>
#include <algorithm>
#include "common.h"
#include "user.h"
#include "meter_record.h"
#include "price_standard.h"

using namespace std;

class UtilityManagementSystem {
private:
    vector<User*> users;
    vector<MeterRecord*> waterRecords;
    vector<MeterRecord*> electricRecords;
    vector<MeterRecord*> gasRecords;
    PriceStandard priceStandard;
    
    User* findUserById(const string& userId);
    string generateMeterId(const string& prefix);
    
public:
    UtilityManagementSystem();
    ~UtilityManagementSystem();
    
    vector<User*>& getUsers() { return users; }
    vector<MeterRecord*>& getWaterRecords() { return waterRecords; }
    vector<MeterRecord*>& getElectricRecords() { return electricRecords; }
    vector<MeterRecord*>& getGasRecords() { return gasRecords; }
    PriceStandard& getPriceStandard() { return priceStandard; }
    
    bool addStaffUser(const string& id, const string& name, const string& addr,
                      const string& phone, const string& dept, const string& staffId);
    bool addStudentUser(const string& id, const string& name, const string& addr,
                        const string& phone, const string& stuId, const string& dorm, int grade);
    User* searchUser(const string& keyword);
    
    MeterRecord* addWaterRecord(const string& userId, const string& lastDate,
                                double lastRead, double currentRead);
    MeterRecord* addElectricRecord(const string& userId, const string& lastDate,
                                   double lastRead, double currentRead);
    MeterRecord* addGasRecord(const string& userId, const string& lastDate,
                              double lastRead, double currentRead);
    
    void calculateAllFees();
    void calculateUserFees(const string& userId);
    
    vector<MeterRecord*> getUserWaterRecords(const string& userId);
    vector<MeterRecord*> getUserElectricRecords(const string& userId);
    vector<MeterRecord*> getUserGasRecords(const string& userId);
    
    bool payFee(const string& meterId);
    vector<MeterRecord*> getUnpaidRecords();
    
    void initTestData();
};

#endif
