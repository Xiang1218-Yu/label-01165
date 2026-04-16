#include "menu.h"

Menu::Menu(UtilityManagementSystem& sys) : system(sys) {}

void Menu::showMainMenu() {
    cout << "\n╔══════════════════════════════════════════════════════════╗" << endl;
    cout << "║              水电煤气管理系统                             ║" << endl;
    cout << "╠══════════════════════════════════════════════════════════╣" << endl;
    cout << "║  1. 用户管理                                              ║" << endl;
    cout << "║  2. 抄表录入                                              ║" << endl;
    cout << "║  3. 费用查询                                              ║" << endl;
    cout << "║  4. 缴费管理                                              ║" << endl;
    cout << "║  5. 收费标准管理                                          ║" << endl;
    cout << "║  6. 初始化测试数据                                        ║" << endl;
    cout << "║  0. 退出系统                                              ║" << endl;
    cout << "╚══════════════════════════════════════════════════════════╝" << endl;
    cout << "请选择操作: ";
}

void Menu::showUserMenu() {
    cout << "\n╔══════════════════════════════════════════════════════════╗" << endl;
    cout << "║              用户管理                                     ║" << endl;
    cout << "╠══════════════════════════════════════════════════════════╣" << endl;
    cout << "║  1. 添加教工用户                                          ║" << endl;
    cout << "║  2. 添加学生用户                                          ║" << endl;
    cout << "║  3. 显示所有用户                                          ║" << endl;
    cout << "║  4. 查询用户                                              ║" << endl;
    cout << "║  0. 返回主菜单                                            ║" << endl;
    cout << "╚══════════════════════════════════════════════════════════╝" << endl;
    cout << "请选择操作: ";
}

void Menu::showRecordMenu() {
    cout << "\n╔══════════════════════════════════════════════════════════╗" << endl;
    cout << "║              抄表录入                                     ║" << endl;
    cout << "╠══════════════════════════════════════════════════════════╣" << endl;
    cout << "║  1. 录入水表数据                                          ║" << endl;
    cout << "║  2. 录入电表数据                                          ║" << endl;
    cout << "║  3. 录入煤气表数据                                        ║" << endl;
    cout << "║  0. 返回主菜单                                            ║" << endl;
    cout << "╚══════════════════════════════════════════════════════════╝" << endl;
    cout << "请选择操作: ";
}

void Menu::showQueryMenu() {
    cout << "\n╔══════════════════════════════════════════════════════════╗" << endl;
    cout << "║              费用查询                                     ║" << endl;
    cout << "╠══════════════════════════════════════════════════════════╣" << endl;
    cout << "║  1. 查询用户费用                                          ║" << endl;
    cout << "║  2. 查询所有费用                                          ║" << endl;
    cout << "║  0. 返回主菜单                                            ║" << endl;
    cout << "╚══════════════════════════════════════════════════════════╝" << endl;
    cout << "请选择操作: ";
}

void Menu::showPaymentMenu() {
    cout << "\n╔══════════════════════════════════════════════════════════╗" << endl;
    cout << "║              缴费管理                                     ║" << endl;
    cout << "╠══════════════════════════════════════════════════════════╣" << endl;
    cout << "║  1. 缴费                                                  ║" << endl;
    cout << "║  2. 显示未缴费列表                                        ║" << endl;
    cout << "║  0. 返回主菜单                                            ║" << endl;
    cout << "╚══════════════════════════════════════════════════════════╝" << endl;
    cout << "请选择操作: ";
}

void Menu::addStaffUser() {
    cout << "\n===== 添加教工用户 =====" << endl;
    cout << "请输入用户ID: ";
    string id = safeInputString();
    
    cout << "请输入姓名: ";
    string name = safeInputString();
    cout << "请输入住址/房间号: ";
    string addr = safeInputString();
    cout << "请输入联系电话: ";
    string phone = safeInputString();
    cout << "请输入所属部门: ";
    string dept = safeInputString();
    cout << "请输入工号: ";
    string staffId = safeInputString();
    
    if (system.addStaffUser(id, name, addr, phone, dept, staffId)) {
        cout << "教工用户添加成功！" << endl;
    } else {
        cout << "错误：该用户ID已存在！" << endl;
    }
}

void Menu::addStudentUser() {
    cout << "\n===== 添加学生用户 =====" << endl;
    cout << "请输入用户ID: ";
    string id = safeInputString();
    
    cout << "请输入姓名: ";
    string name = safeInputString();
    cout << "请输入房间号: ";
    string addr = safeInputString();
    cout << "请输入联系电话: ";
    string phone = safeInputString();
    cout << "请输入学号: ";
    string stuId = safeInputString();
    cout << "请输入宿舍楼: ";
    string dorm = safeInputString();
    cout << "请输入年级: ";
    int grade = safeInputInt();
    
    if (system.addStudentUser(id, name, addr, phone, stuId, dorm, grade)) {
        cout << "学生用户添加成功！" << endl;
    } else {
        cout << "错误：该用户ID已存在！" << endl;
    }
}

void Menu::displayAllUsers() {
    vector<User*>& users = system.getUsers();
    if (users.empty()) {
        cout << "\n暂无用户信息！" << endl;
        return;
    }
    
    cout << "\n╔══════════════════════════════════════════════════════════╗" << endl;
    cout << "║                    所有用户列表                           ║" << endl;
    cout << "╚══════════════════════════════════════════════════════════╝" << endl;
    
    for (auto user : users) {
        user->display();
        cout << endl;
    }
    cout << "共 " << users.size() << " 个用户" << endl;
}

void Menu::searchUser() {
    cout << "\n请输入要查询的用户ID或姓名: ";
    string keyword = safeInputString();
    
    User* user = system.searchUser(keyword);
    if (user != nullptr) {
        user->display();
    } else {
        cout << "未找到匹配的用户！" << endl;
    }
}

void Menu::handleUserMenu() {
    while (true) {
        showUserMenu();
        int choice = safeInputInt();
        switch (choice) {
            case 1: addStaffUser(); break;
            case 2: addStudentUser(); break;
            case 3: displayAllUsers(); break;
            case 4: searchUser(); break;
            case 0: return;
            default: cout << "无效选择，请重新输入！" << endl;
        }
    }
}

void Menu::addWaterRecord() {
    cout << "\n===== 录入水表数据 =====" << endl;
    cout << "请输入用户ID: ";
    string userId = safeInputString();
    
    cout << "请输入上次抄表日期 (YYYY-MM-DD): ";
    string lastDate = safeInputString();
    cout << "请输入上次抄表度数: ";
    double lastRead = safeInputDouble();
    cout << "请输入本次抄表度数: ";
    double currentRead = safeInputDouble();
    
    MeterRecord* record = system.addWaterRecord(userId, lastDate, lastRead, currentRead);
    if (record != nullptr) {
        cout << "水表数据录入成功！表ID: " << record->getMeterId() << endl;
        cout << "本次用水: " << record->getUsage() << " 吨, 应缴费用: " << record->getFee() << " 元" << endl;
    } else {
        cout << "错误：用户不存在！" << endl;
    }
}

void Menu::addElectricRecord() {
    cout << "\n===== 录入电表数据 =====" << endl;
    cout << "请输入用户ID: ";
    string userId = safeInputString();
    
    cout << "请输入上次抄表日期 (YYYY-MM-DD): ";
    string lastDate = safeInputString();
    cout << "请输入上次抄表度数: ";
    double lastRead = safeInputDouble();
    cout << "请输入本次抄表度数: ";
    double currentRead = safeInputDouble();
    
    MeterRecord* record = system.addElectricRecord(userId, lastDate, lastRead, currentRead);
    if (record != nullptr) {
        cout << "电表数据录入成功！表ID: " << record->getMeterId() << endl;
        cout << "本次用电: " << record->getUsage() << " 度, 应缴费用: " << record->getFee() << " 元" << endl;
    } else {
        cout << "错误：用户不存在！" << endl;
    }
}

void Menu::addGasRecord() {
    cout << "\n===== 录入煤气表数据 =====" << endl;
    cout << "请输入用户ID: ";
    string userId = safeInputString();
    
    cout << "请输入上次抄表日期 (YYYY-MM-DD): ";
    string lastDate = safeInputString();
    cout << "请输入上次抄表度数: ";
    double lastRead = safeInputDouble();
    cout << "请输入本次抄表度数: ";
    double currentRead = safeInputDouble();
    
    MeterRecord* record = system.addGasRecord(userId, lastDate, lastRead, currentRead);
    if (record != nullptr) {
        cout << "煤气表数据录入成功！表ID: " << record->getMeterId() << endl;
        cout << "本次用气: " << record->getUsage() << " 立方米, 应缴费用: " << record->getFee() << " 元" << endl;
    } else {
        cout << "错误：用户不存在！" << endl;
    }
}

void Menu::handleRecordMenu() {
    while (true) {
        showRecordMenu();
        int choice = safeInputInt();
        switch (choice) {
            case 1: addWaterRecord(); break;
            case 2: addElectricRecord(); break;
            case 3: addGasRecord(); break;
            case 0: return;
            default: cout << "无效选择，请重新输入！" << endl;
        }
    }
}

void Menu::queryUserFees() {
    cout << "\n请输入用户ID: ";
    string userId = safeInputString();
    
    User* user = system.searchUser(userId);
    if (user == nullptr) {
        cout << "用户不存在！" << endl;
        return;
    }
    
    user->display();
    cout << endl;
    
    vector<MeterRecord*> waterRecords = system.getUserWaterRecords(userId);
    vector<MeterRecord*> electricRecords = system.getUserElectricRecords(userId);
    vector<MeterRecord*> gasRecords = system.getUserGasRecords(userId);
    
    double totalFee = 0;
    double unpaidFee = 0;
    
    cout << "\n===== 用水记录 =====" << endl;
    for (auto record : waterRecords) {
        record->display();
        totalFee += record->getFee();
        if (!record->getIsPaid()) unpaidFee += record->getFee();
    }
    
    cout << "\n===== 用电记录 =====" << endl;
    for (auto record : electricRecords) {
        record->display();
        totalFee += record->getFee();
        if (!record->getIsPaid()) unpaidFee += record->getFee();
    }
    
    cout << "\n===== 用气记录 =====" << endl;
    for (auto record : gasRecords) {
        record->display();
        totalFee += record->getFee();
        if (!record->getIsPaid()) unpaidFee += record->getFee();
    }
    
    cout << "\n========================================" << endl;
    cout << "总费用: " << totalFee << " 元" << endl;
    cout << "未缴费用: " << unpaidFee << " 元" << endl;
}

void Menu::queryAllFees() {
    vector<User*>& users = system.getUsers();
    double grandTotal = 0;
    double grandUnpaid = 0;
    
    for (auto user : users) {
        string userId = user->getUserId();
        vector<MeterRecord*> waterRecords = system.getUserWaterRecords(userId);
        vector<MeterRecord*> electricRecords = system.getUserElectricRecords(userId);
        vector<MeterRecord*> gasRecords = system.getUserGasRecords(userId);
        
        double userTotal = 0;
        double userUnpaid = 0;
        
        for (auto record : waterRecords) {
            userTotal += record->getFee();
            if (!record->getIsPaid()) userUnpaid += record->getFee();
        }
        for (auto record : electricRecords) {
            userTotal += record->getFee();
            if (!record->getIsPaid()) userUnpaid += record->getFee();
        }
        for (auto record : gasRecords) {
            userTotal += record->getFee();
            if (!record->getIsPaid()) userUnpaid += record->getFee();
        }
        
        cout << "\n用户: " << user->getName() << " (ID: " << userId << ")" << endl;
        cout << "  总费用: " << userTotal << " 元, 未缴: " << userUnpaid << " 元" << endl;
        
        grandTotal += userTotal;
        grandUnpaid += userUnpaid;
    }
    
    cout << "\n========================================" << endl;
    cout << "系统总费用: " << grandTotal << " 元" << endl;
    cout << "系统未缴费用: " << grandUnpaid << " 元" << endl;
}

void Menu::handleQueryMenu() {
    while (true) {
        showQueryMenu();
        int choice = safeInputInt();
        switch (choice) {
            case 1: queryUserFees(); break;
            case 2: queryAllFees(); break;
            case 0: return;
            default: cout << "无效选择，请重新输入！" << endl;
        }
    }
}

void Menu::payFee() {
    cout << "\n请输入表ID: ";
    string meterId = safeInputString();
    
    if (system.payFee(meterId)) {
        cout << "缴费成功！" << endl;
    } else {
        cout << "未找到该记录！" << endl;
    }
}

void Menu::displayUnpaidList() {
    vector<MeterRecord*> unpaid = system.getUnpaidRecords();
    if (unpaid.empty()) {
        cout << "\n暂无未缴费记录！" << endl;
        return;
    }
    
    cout << "\n╔══════════════════════════════════════════════════════════╗" << endl;
    cout << "║                    未缴费记录列表                         ║" << endl;
    cout << "╚══════════════════════════════════════════════════════════╝" << endl;
    
    double total = 0;
    for (auto record : unpaid) {
        record->display();
        total += record->getFee();
        cout << endl;
    }
    cout << "未缴费用总计: " << total << " 元" << endl;
}

void Menu::handlePaymentMenu() {
    while (true) {
        showPaymentMenu();
        int choice = safeInputInt();
        switch (choice) {
            case 1: payFee(); break;
            case 2: displayUnpaidList(); break;
            case 0: return;
            default: cout << "无效选择，请重新输入！" << endl;
        }
    }
}

void Menu::displayPriceStandard() {
    system.getPriceStandard().display();
}

void Menu::modifyPriceStandard() {
    PriceStandard& ps = system.getPriceStandard();
    cout << "\n===== 修改收费标准 =====" << endl;
    
    cout << "请输入教工水费单价 (元/吨): ";
    double waterStaff = safeInputDouble();
    cout << "请输入学生水费单价 (元/吨): ";
    double waterStudent = safeInputDouble();
    cout << "请输入教工电费单价 (元/度): ";
    double electricStaff = safeInputDouble();
    cout << "请输入学生电费单价 (元/度): ";
    double electricStudent = safeInputDouble();
    cout << "请输入教工煤气单价 (元/立方米): ";
    double gasStaff = safeInputDouble();
    cout << "请输入学生煤气单价 (元/立方米): ";
    double gasStudent = safeInputDouble();
    
    cout << "请输入学生免费水量 (吨): ";
    double freeWater = safeInputDouble();
    cout << "请输入学生免费电量 (度): ";
    double freeElectric = safeInputDouble();
    cout << "请输入学生免费煤气量 (立方米): ";
    double freeGas = safeInputDouble();
    
    ps.setWaterPrice(UserType::STAFF, waterStaff);
    ps.setWaterPrice(UserType::STUDENT, waterStudent);
    ps.setElectricPrice(UserType::STAFF, electricStaff);
    ps.setElectricPrice(UserType::STUDENT, electricStudent);
    ps.setGasPrice(UserType::STAFF, gasStaff);
    ps.setGasPrice(UserType::STUDENT, gasStudent);
    ps.setFreeQuota(freeWater, freeElectric, freeGas);
    
    system.calculateAllFees();
    cout << "收费标准已更新，所有费用已重新计算！" << endl;
}

void Menu::run() {
    while (true) {
        showMainMenu();
        int choice = safeInputInt();
        switch (choice) {
            case 1: handleUserMenu(); break;
            case 2: handleRecordMenu(); break;
            case 3: handleQueryMenu(); break;
            case 4: handlePaymentMenu(); break;
            case 5: {
                cout << "\n===== 收费标准管理 =====" << endl;
                cout << "1. 显示收费标准" << endl;
                cout << "2. 修改收费标准" << endl;
                cout << "0. 返回主菜单" << endl;
                cout << "请选择: ";
                int subChoice = safeInputInt();
                if (subChoice == 1) displayPriceStandard();
                else if (subChoice == 2) modifyPriceStandard();
                break;
            }
            case 6:
                system.initTestData();
                cout << "测试数据初始化完成！" << endl;
                break;
            case 0:
                cout << "感谢使用，再见！" << endl;
                return;
            default:
                cout << "无效选择，请重新输入！" << endl;
        }
    }
}
