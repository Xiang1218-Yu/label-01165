#include "utility_system.h"

UtilityManagementSystem::UtilityManagementSystem() {}

UtilityManagementSystem::~UtilityManagementSystem() {
    for (auto user : users) {
        delete user;
    }
    for (auto record : waterRecords) {
        delete record;
    }
    for (auto record : electricRecords) {
        delete record;
    }
    for (auto record : gasRecords) {
        delete record;
    }
}

User* UtilityManagementSystem::findUserById(const string& userId) {
    for (auto user : users) {
        if (user->getUserId() == userId) {
            return user;
        }
    }
    return nullptr;
}

string UtilityManagementSystem::generateMeterId(const string& prefix) {
    static int counter = 1000;
    stringstream ss;
    ss << prefix << setw(6) << setfill('0') << ++counter;
    return ss.str();
}

bool UtilityManagementSystem::addStaffUser(const string& id, const string& name, const string& addr,
                                           const string& phone, const string& dept, const string& staffId) {
    if (findUserById(id) != nullptr) {
        return false;
    }
    users.push_back(new StaffUser(id, name, addr, phone, dept, staffId));
    return true;
}

bool UtilityManagementSystem::addStudentUser(const string& id, const string& name, const string& addr,
                                             const string& phone, const string& stuId, const string& dorm, int grade) {
    if (findUserById(id) != nullptr) {
        return false;
    }
    users.push_back(new StudentUser(id, name, addr, phone, stuId, dorm, grade));
    return true;
}

User* UtilityManagementSystem::searchUser(const string& keyword) {
    for (auto user : users) {
        if (user->getUserId() == keyword || user->getName() == keyword) {
            return user;
        }
    }
    return nullptr;
}

MeterRecord* UtilityManagementSystem::addWaterRecord(const string& userId, const string& lastDate,
                                                     double lastRead, double currentRead) {
    User* user = findUserById(userId);
    if (user == nullptr) {
        return nullptr;
    }
    
    string meterId = generateMeterId("W");
    string currentDate = getCurrentDate();
    
    WaterMeterRecord* record = new WaterMeterRecord(meterId, userId, lastDate, currentDate, lastRead, currentRead);
    
    double price = priceStandard.getWaterPrice(user->getUserType());
    double freeQuota = (user->getUserType() == UserType::STUDENT) ? priceStandard.getFreeWater() : 0;
    double fee = user->calculateFee(record->getUsage(), price, freeQuota);
    record->setFee(fee);
    
    waterRecords.push_back(record);
    return record;
}

MeterRecord* UtilityManagementSystem::addElectricRecord(const string& userId, const string& lastDate,
                                                        double lastRead, double currentRead) {
    User* user = findUserById(userId);
    if (user == nullptr) {
        return nullptr;
    }
    
    string meterId = generateMeterId("E");
    string currentDate = getCurrentDate();
    
    ElectricMeterRecord* record = new ElectricMeterRecord(meterId, userId, lastDate, currentDate, lastRead, currentRead);
    
    double price = priceStandard.getElectricPrice(user->getUserType());
    double freeQuota = (user->getUserType() == UserType::STUDENT) ? priceStandard.getFreeElectric() : 0;
    double fee = user->calculateFee(record->getUsage(), price, freeQuota);
    record->setFee(fee);
    
    electricRecords.push_back(record);
    return record;
}

MeterRecord* UtilityManagementSystem::addGasRecord(const string& userId, const string& lastDate,
                                                   double lastRead, double currentRead) {
    User* user = findUserById(userId);
    if (user == nullptr) {
        return nullptr;
    }
    
    string meterId = generateMeterId("G");
    string currentDate = getCurrentDate();
    
    GasMeterRecord* record = new GasMeterRecord(meterId, userId, lastDate, currentDate, lastRead, currentRead);
    
    double price = priceStandard.getGasPrice(user->getUserType());
    double freeQuota = (user->getUserType() == UserType::STUDENT) ? priceStandard.getFreeGas() : 0;
    double fee = user->calculateFee(record->getUsage(), price, freeQuota);
    record->setFee(fee);
    
    gasRecords.push_back(record);
    return record;
}

void UtilityManagementSystem::calculateAllFees() {
    for (auto user : users) {
        calculateUserFees(user->getUserId());
    }
}

void UtilityManagementSystem::calculateUserFees(const string& userId) {
    User* user = findUserById(userId);
    if (user == nullptr) {
        return;
    }
    
    double waterPrice = priceStandard.getWaterPrice(user->getUserType());
    double electricPrice = priceStandard.getElectricPrice(user->getUserType());
    double gasPrice = priceStandard.getGasPrice(user->getUserType());
    
    double freeWater = (user->getUserType() == UserType::STUDENT) ? priceStandard.getFreeWater() : 0;
    double freeElectric = (user->getUserType() == UserType::STUDENT) ? priceStandard.getFreeElectric() : 0;
    double freeGas = (user->getUserType() == UserType::STUDENT) ? priceStandard.getFreeGas() : 0;
    
    for (auto record : waterRecords) {
        if (record->getUserId() == userId) {
            record->setFee(user->calculateFee(record->getUsage(), waterPrice, freeWater));
        }
    }
    for (auto record : electricRecords) {
        if (record->getUserId() == userId) {
            record->setFee(user->calculateFee(record->getUsage(), electricPrice, freeElectric));
        }
    }
    for (auto record : gasRecords) {
        if (record->getUserId() == userId) {
            record->setFee(user->calculateFee(record->getUsage(), gasPrice, freeGas));
        }
    }
}

vector<MeterRecord*> UtilityManagementSystem::getUserWaterRecords(const string& userId) {
    vector<MeterRecord*> result;
    for (auto record : waterRecords) {
        if (record->getUserId() == userId) {
            result.push_back(record);
        }
    }
    return result;
}

vector<MeterRecord*> UtilityManagementSystem::getUserElectricRecords(const string& userId) {
    vector<MeterRecord*> result;
    for (auto record : electricRecords) {
        if (record->getUserId() == userId) {
            result.push_back(record);
        }
    }
    return result;
}

vector<MeterRecord*> UtilityManagementSystem::getUserGasRecords(const string& userId) {
    vector<MeterRecord*> result;
    for (auto record : gasRecords) {
        if (record->getUserId() == userId) {
            result.push_back(record);
        }
    }
    return result;
}

bool UtilityManagementSystem::payFee(const string& meterId) {
    for (auto record : waterRecords) {
        if (record->getMeterId() == meterId) {
            record->setPaid(true);
            return true;
        }
    }
    for (auto record : electricRecords) {
        if (record->getMeterId() == meterId) {
            record->setPaid(true);
            return true;
        }
    }
    for (auto record : gasRecords) {
        if (record->getMeterId() == meterId) {
            record->setPaid(true);
            return true;
        }
    }
    return false;
}

vector<MeterRecord*> UtilityManagementSystem::getUnpaidRecords() {
    vector<MeterRecord*> result;
    for (auto record : waterRecords) {
        if (!record->getIsPaid()) {
            result.push_back(record);
        }
    }
    for (auto record : electricRecords) {
        if (!record->getIsPaid()) {
            result.push_back(record);
        }
    }
    for (auto record : gasRecords) {
        if (!record->getIsPaid()) {
            result.push_back(record);
        }
    }
    return result;
}

void UtilityManagementSystem::initTestData() {
    addStaffUser("U001", "张老师", "教工宿舍1-101", "13800138001", "计算机学院", "S2020001");
    addStaffUser("U002", "李教授", "教工宿舍2-202", "13800138002", "数学学院", "S2019005");
    addStudentUser("U003", "王小明", "宿舍A-101", "13900139001", "2022001001", "A栋", 2022);
    addStudentUser("U004", "陈小红", "宿舍B-202", "13900139002", "2022001002", "B栋", 2022);
    
    addWaterRecord("U001", "2024-01-01", 100.0, 115.5);
    addElectricRecord("U001", "2024-01-01", 500.0, 580.0);
    addGasRecord("U001", "2024-01-01", 50.0, 65.0);
    
    addWaterRecord("U003", "2024-01-01", 50.0, 52.5);
    addElectricRecord("U003", "2024-01-01", 200.0, 215.0);
    addGasRecord("U003", "2024-01-01", 20.0, 24.0);
}
