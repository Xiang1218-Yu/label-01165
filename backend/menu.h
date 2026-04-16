#ifndef MENU_H
#define MENU_H

#include "utility_system.h"

class Menu {
private:
    UtilityManagementSystem& system;
    
    void showMainMenu();
    void showUserMenu();
    void showRecordMenu();
    void showQueryMenu();
    void showPaymentMenu();
    
    void handleUserMenu();
    void handleRecordMenu();
    void handleQueryMenu();
    void handlePaymentMenu();
    
    void addStaffUser();
    void addStudentUser();
    void displayAllUsers();
    void searchUser();
    
    void addWaterRecord();
    void addElectricRecord();
    void addGasRecord();
    
    void queryUserFees();
    void queryAllFees();
    
    void payFee();
    void displayUnpaidList();
    
    void displayPriceStandard();
    void modifyPriceStandard();
    
public:
    Menu(UtilityManagementSystem& sys);
    void run();
};

#endif
