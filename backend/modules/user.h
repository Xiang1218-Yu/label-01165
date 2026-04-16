#ifndef USER_H
#define USER_H

#include "common.h"

class User {
protected:
    string userId;
    string name;
    string address;
    string phone;
    UserType userType;

public:
    User(const string& id, const string& name, const string& addr, 
         const string& phone, UserType type);
    virtual ~User() = default;
    
    string getUserId() const { return userId; }
    string getName() const { return name; }
    string getAddress() const { return address; }
    string getPhone() const { return phone; }
    UserType getUserType() const { return userType; }
    
    virtual string getTypeDescription() const = 0;
    virtual void display() const = 0;
    virtual double calculateFee(double usage, double price, double freeQuota = 0) const;
};

class StaffUser : public User {
private:
    string department;
    string staffId;

public:
    StaffUser(const string& id, const string& name, const string& addr,
              const string& phone, const string& dept, const string& staffId);
    
    string getDepartment() const { return department; }
    string getStaffId() const { return staffId; }
    
    string getTypeDescription() const override { return "教工"; }
    void display() const override;
    double calculateFee(double usage, double price, double freeQuota = 0) const override;
};

class StudentUser : public User {
private:
    string studentId;
    string dormitory;
    int grade;

public:
    StudentUser(const string& id, const string& name, const string& addr,
                const string& phone, const string& stuId, const string& dorm, int grade);
    
    string getStudentId() const { return studentId; }
    string getDormitory() const { return dormitory; }
    int getGrade() const { return grade; }
    
    string getTypeDescription() const override { return "学生"; }
    void display() const override;
    double calculateFee(double usage, double price, double freeQuota = 0) const override;
};

#endif
