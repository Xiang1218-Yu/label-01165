#ifndef METER_RECORD_H
#define METER_RECORD_H

#include "common.h"

class MeterRecord {
protected:
    string meterId;
    string userId;
    string lastReadDate;
    string currentReadDate;
    double lastReading;
    double currentReading;
    double usage;
    double fee;
    bool isPaid;

public:
    MeterRecord(const string& meterId, const string& userId,
                const string& lastDate, const string& currentDate,
                double lastRead, double currentRead);
    virtual ~MeterRecord() = default;
    
    string getMeterId() const { return meterId; }
    string getUserId() const { return userId; }
    double getUsage() const { return usage; }
    double getFee() const { return fee; }
    bool getIsPaid() const { return isPaid; }
    string getLastReadDate() const { return lastReadDate; }
    string getCurrentReadDate() const { return currentReadDate; }
    
    void setFee(double amount) { fee = amount; }
    void setPaid(bool paid) { isPaid = paid; }
    
    virtual string getRecordType() const = 0;
    virtual string getUnit() const = 0;
    virtual void display() const;
};

class WaterMeterRecord : public MeterRecord {
public:
    WaterMeterRecord(const string& meterId, const string& userId,
                     const string& lastDate, const string& currentDate,
                     double lastRead, double currentRead);
    
    string getRecordType() const override { return "水表"; }
    string getUnit() const override { return "吨"; }
};

class ElectricMeterRecord : public MeterRecord {
public:
    ElectricMeterRecord(const string& meterId, const string& userId,
                        const string& lastDate, const string& currentDate,
                        double lastRead, double currentRead);
    
    string getRecordType() const override { return "电表"; }
    string getUnit() const override { return "度"; }
};

class GasMeterRecord : public MeterRecord {
public:
    GasMeterRecord(const string& meterId, const string& userId,
                   const string& lastDate, const string& currentDate,
                   double lastRead, double currentRead);
    
    string getRecordType() const override { return "煤气表"; }
    string getUnit() const override { return "立方米"; }
};

#endif
