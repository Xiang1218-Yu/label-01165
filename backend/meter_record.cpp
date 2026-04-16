#include "meter_record.h"

// ==================== MeterRecord 类实现 ====================

MeterRecord::MeterRecord(const string& meterId, const string& userId,
                         const string& lastDate, const string& currentDate,
                         double lastRead, double currentRead)
    : meterId(meterId), userId(userId), 
      lastReadDate(lastDate), currentReadDate(currentDate),
      lastReading(lastRead), currentReading(currentRead),
      fee(0.0), isPaid(false) {
    usage = currentRead - lastRead;
    if (usage < 0) usage = 0;  // 防止负数
}

void MeterRecord::display() const {
    cout << "┌────────────────────────────────────────────┐" << endl;
    cout << "│ " << setw(10) << left << getRecordType() << " 记录                          │" << endl;
    cout << "├────────────────────────────────────────────┤" << endl;
    cout << "│ 表ID:       " << setw(30) << left << meterId << " │" << endl;
    cout << "│ 用户ID:     " << setw(30) << userId << " │" << endl;
    cout << "│ 上次抄表:   " << setw(30) << lastReadDate << " │" << endl;
    cout << "│ 本次抄表:   " << setw(30) << currentReadDate << " │" << endl;
    cout << "│ 上次度数:   " << setw(28) << fixed << setprecision(2) << lastReading 
         << getUnit() << " │" << endl;
    cout << "│ 本次度数:   " << setw(28) << currentReading << getUnit() << " │" << endl;
    cout << "│ 本次用量:   " << setw(28) << usage << getUnit() << " │" << endl;
    cout << "│ 应缴费用:   " << setw(30) << fee << "元 │" << endl;
    cout << "│ 缴费状态:   " << setw(30) << (isPaid ? "已缴费" : "未缴费") << " │" << endl;
    cout << "└────────────────────────────────────────────┘" << endl;
}

// ==================== WaterMeterRecord 类实现 ====================

WaterMeterRecord::WaterMeterRecord(const string& meterId, const string& userId,
                                   const string& lastDate, const string& currentDate,
                                   double lastRead, double currentRead)
    : MeterRecord(meterId, userId, lastDate, currentDate, lastRead, currentRead) {}

// ==================== ElectricMeterRecord 类实现 ====================

ElectricMeterRecord::ElectricMeterRecord(const string& meterId, const string& userId,
                                         const string& lastDate, const string& currentDate,
                                         double lastRead, double currentRead)
    : MeterRecord(meterId, userId, lastDate, currentDate, lastRead, currentRead) {}

// ==================== GasMeterRecord 类实现 ====================

GasMeterRecord::GasMeterRecord(const string& meterId, const string& userId,
                               const string& lastDate, const string& currentDate,
                               double lastRead, double currentRead)
    : MeterRecord(meterId, userId, lastDate, currentDate, lastRead, currentRead) {}
