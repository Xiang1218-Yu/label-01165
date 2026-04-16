#include "user.h"

User::User(const string& id, const string& name, const string& addr, 
           const string& phone, UserType type)
    : userId(id), name(name), address(addr), phone(phone), userType(type) {}

double User::calculateFee(double usage, double price, double freeQuota) const {
    (void)freeQuota;
    return usage * price;
}

StaffUser::StaffUser(const string& id, const string& name, const string& addr,
                     const string& phone, const string& dept, const string& staffId)
    : User(id, name, addr, phone, UserType::STAFF), 
      department(dept), staffId(staffId) {}

void StaffUser::display() const {
    cout << "┌────────────────────────────────────────┐" << endl;
    cout << "│ 用户类型: 教工                          │" << endl;
    cout << "├────────────────────────────────────────┤" << endl;
    cout << "│ 用户ID:   " << setw(28) << left << userId << " │" << endl;
    cout << "│ 姓名:     " << setw(28) << name << " │" << endl;
    cout << "│ 工号:     " << setw(28) << staffId << " │" << endl;
    cout << "│ 部门:     " << setw(28) << department << " │" << endl;
    cout << "│ 地址:     " << setw(28) << address << " │" << endl;
    cout << "│ 电话:     " << setw(28) << phone << " │" << endl;
    cout << "└────────────────────────────────────────┘" << endl;
}

double StaffUser::calculateFee(double usage, double price, double freeQuota) const {
    (void)freeQuota;
    return usage * price;
}

StudentUser::StudentUser(const string& id, const string& name, const string& addr,
                         const string& phone, const string& stuId, 
                         const string& dorm, int grade)
    : User(id, name, addr, phone, UserType::STUDENT),
      studentId(stuId), dormitory(dorm), grade(grade) {}

void StudentUser::display() const {
    cout << "┌────────────────────────────────────────┐" << endl;
    cout << "│ 用户类型: 学生                          │" << endl;
    cout << "├────────────────────────────────────────┤" << endl;
    cout << "│ 用户ID:   " << setw(28) << left << userId << " │" << endl;
    cout << "│ 姓名:     " << setw(28) << name << " │" << endl;
    cout << "│ 学号:     " << setw(28) << studentId << " │" << endl;
    cout << "│ 宿舍楼:   " << setw(28) << dormitory << " │" << endl;
    cout << "│ 年级:     " << setw(28) << grade << " │" << endl;
    cout << "│ 房间:     " << setw(28) << address << " │" << endl;
    cout << "│ 电话:     " << setw(28) << phone << " │" << endl;
    cout << "└────────────────────────────────────────┘" << endl;
}

double StudentUser::calculateFee(double usage, double price, double freeQuota) const {
    if (usage <= freeQuota) {
        return 0.0;
    }
    return (usage - freeQuota) * price;
}
