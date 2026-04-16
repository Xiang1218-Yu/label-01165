#ifndef USER_H
#define USER_H

#include <string>
#include <iostream>
#include <iomanip>
#include "price_standard.h"

using namespace std;

// 用户基本信息类（抽象基类）
class User {
protected:
    string userId;       // 用户ID
    string name;         // 姓名
    string address;      // 住址/房间号
    string phone;        // 联系电话
    UserType userType;   // 用户类型

public:
    User(const string& id, const string& name, const string& addr, 
         const string& phone, UserType type);
    virtual ~User() = default;
    
    // 获取信息
    string getUserId() const { return userId; }
    string getName() const { return name; }
    string getAddress() const { return address; }
    string getPhone() const { return phone; }
    UserType getUserType() const { return userType; }
    
    // 纯虚函数 - 获取用户类型描述
    virtual string getTypeDescription() const = 0;
    
    // 纯虚函数 - 显示用户信息
    virtual void display() const = 0;
    
    // 虚函数 - 计算费用（考虑免费额度）
    virtual double calculateFee(double usage, double price, double freeQuota = 0) const;
};

// 教工用户信息类
class StaffUser : public User {
private:
    string department;   // 所属部门
    string staffId;      // 工号

public:
    StaffUser(const string& id, const string& name, const string& addr,
              const string& phone, const string& dept, const string& staffId);
    
    string getDepartment() const { return department; }
    string getStaffId() const { return staffId; }
    
    string getTypeDescription() const override { return "教工"; }
    void display() const override;
    
    // 教工无免费额度，直接按用量计费
    double calculateFee(double usage, double price, double freeQuota = 0) const override;
};

// 学生用户信息类
class StudentUser : public User {
private:
    string studentId;    // 学号
    string dormitory;    // 宿舍楼
    int grade;           // 年级

public:
    StudentUser(const string& id, const string& name, const string& addr,
                const string& phone, const string& stuId, const string& dorm, int grade);
    
    string getStudentId() const { return studentId; }
    string getDormitory() const { return dormitory; }
    int getGrade() const { return grade; }
    
    string getTypeDescription() const override { return "学生"; }
    void display() const override;
    
    // 学生有免费额度，超出部分按较高价格计费
    double calculateFee(double usage, double price, double freeQuota = 0) const override;
};

#endif // USER_H
