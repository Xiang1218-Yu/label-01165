#ifndef PRICE_STANDARD_H
#define PRICE_STANDARD_H

#include "common.h"
#include "user.h"

class PriceStandard {
private:
    double waterPriceStaff;
    double waterPriceStudent;
    double electricPriceStaff;
    double electricPriceStudent;
    double gasPriceStaff;
    double gasPriceStudent;
    
    double studentFreeWater;
    double studentFreeElectric;
    double studentFreeGas;

public:
    PriceStandard();
    
    double getWaterPrice(UserType type) const;
    double getElectricPrice(UserType type) const;
    double getGasPrice(UserType type) const;
    
    double getFreeWater() const { return studentFreeWater; }
    double getFreeElectric() const { return studentFreeElectric; }
    double getFreeGas() const { return studentFreeGas; }
    
    void setWaterPrice(UserType type, double price);
    void setElectricPrice(UserType type, double price);
    void setGasPrice(UserType type, double price);
    void setFreeQuota(double water, double electric, double gas);
    
    void display() const;
};

#endif
