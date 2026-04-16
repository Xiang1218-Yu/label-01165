#ifndef METER_RECORD_H
#define METER_RECORD_H

#include <string>
#include <iostream>
#include <iomanip>

using namespace std;

// 抄表记录基类
class MeterRecord {
protected:
    string meterId;          // 表ID
    string userId;           // 用户ID
    string lastReadDate;     // 上次抄表时间
    string currentReadDate;  // 本次抄表时间
    double lastReading;      // 上次抄表度数
    double currentReading;   // 本次抄表度数
    double usage;            // 本次使用度数
    double fee;              // 费用
    bool isPaid;             // 是否已缴费

public:
    MeterRecord(const string& meterId, const string& userId,
                const string& lastDate, const string& currentDate,
                double lastRead, double currentRead);
    virtual ~MeterRecord() = default;
    
    // 获取信息
    string getMeterId() const { return meterId; }
    string getUserId() const { return userId; }
    double getUsage() const { return usage; }
    double getFee() const { return fee; }
    bool getIsPaid() const { return isPaid; }
    string getLastReadDate() const { return lastReadDate; }
    string getCurrentReadDate() const { return currentReadDate; }
    
    // 设置费用和缴费状态
    void setFee(double amount) { fee = amount; }
    void setPaid(bool paid) { isPaid = paid; }
    
    // 纯虚函数 - 获取记录类型
    virtual string getRecordType() const = 0;
    
    // 纯虚函数 - 获取单位
    virtual string getUnit() const = 0;
    
    // 虚函数 - 显示记录
    virtual void display() const;
};

// 水表记录类
class WaterMeterRecord : public MeterRecord {
public:
    WaterMeterRecord(const string& meterId, const string& userId,
                     const string& lastDate, const string& currentDate,
                     double lastRead, double currentRead);
    
    string getRecordType() const override { return "水表"; }
    string getUnit() const override { return "吨"; }
};

// 电表记录类
class ElectricMeterRecord : public MeterRecord {
public:
    ElectricMeterRecord(const string& meterId, const string& userId,
                        const string& lastDate, const string& currentDate,
                        double lastRead, double currentRead);
    
    string getRecordType() const override { return "电表"; }
    string getUnit() const override { return "度"; }
};

// 煤气表记录类
class GasMeterRecord : public MeterRecord {
public:
    GasMeterRecord(const string& meterId, const string& userId,
                   const string& lastDate, const string& currentDate,
                   double lastRead, double currentRead);
    
    string getRecordType() const override { return "煤气表"; }
    string getUnit() const override { return "立方米"; }
};

#endif // METER_RECORD_H
