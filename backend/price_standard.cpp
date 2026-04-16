#include "price_standard.h"

PriceStandard::PriceStandard() {
    waterPriceStaff = 3.0;
    waterPriceStudent = 4.5;
    electricPriceStaff = 0.6;
    electricPriceStudent = 0.8;
    gasPriceStaff = 2.5;
    gasPriceStudent = 3.0;
    
    studentFreeWater = 3.0;
    studentFreeElectric = 20.0;
    studentFreeGas = 5.0;
}

double PriceStandard::getWaterPrice(UserType type) const {
    return (type == UserType::STAFF) ? waterPriceStaff : waterPriceStudent;
}

double PriceStandard::getElectricPrice(UserType type) const {
    return (type == UserType::STAFF) ? electricPriceStaff : electricPriceStudent;
}

double PriceStandard::getGasPrice(UserType type) const {
    return (type == UserType::STAFF) ? gasPriceStaff : gasPriceStudent;
}

void PriceStandard::setWaterPrice(UserType type, double price) {
    if (type == UserType::STAFF) {
        waterPriceStaff = price;
    } else {
        waterPriceStudent = price;
    }
}

void PriceStandard::setElectricPrice(UserType type, double price) {
    if (type == UserType::STAFF) {
        electricPriceStaff = price;
    } else {
        electricPriceStudent = price;
    }
}

void PriceStandard::setGasPrice(UserType type, double price) {
    if (type == UserType::STAFF) {
        gasPriceStaff = price;
    } else {
        gasPriceStudent = price;
    }
}

void PriceStandard::setFreeQuota(double water, double electric, double gas) {
    studentFreeWater = water;
    studentFreeElectric = electric;
    studentFreeGas = gas;
}

void PriceStandard::display() const {
    cout << "\n╔══════════════════════════════════════════════════════════╗" << endl;
    cout << "║                    收费标准信息                           ║" << endl;
    cout << "╠══════════════════════════════════════════════════════════╣" << endl;
    cout << "║ 项目          │ 教工单价          │ 学生单价(超额)       ║" << endl;
    cout << "╠══════════════════════════════════════════════════════════╣" << endl;
    cout << "║ 水费          │ " << setw(8) << fixed << setprecision(2) << waterPriceStaff 
         << " 元/吨    │ " << setw(8) << waterPriceStudent << " 元/吨     ║" << endl;
    cout << "║ 电费          │ " << setw(8) << electricPriceStaff 
         << " 元/度    │ " << setw(8) << electricPriceStudent << " 元/度     ║" << endl;
    cout << "║ 煤气费        │ " << setw(8) << gasPriceStaff 
         << " 元/m³    │ " << setw(8) << gasPriceStudent << " 元/m³     ║" << endl;
    cout << "╠══════════════════════════════════════════════════════════╣" << endl;
    cout << "║ 学生免费额度：                                            ║" << endl;
    cout << "║   水：" << setw(6) << studentFreeWater << " 吨  |  电：" << setw(6) << studentFreeElectric 
         << " 度  |  煤气：" << setw(6) << studentFreeGas << " m³  ║" << endl;
    cout << "╚══════════════════════════════════════════════════════════╝" << endl;
}
