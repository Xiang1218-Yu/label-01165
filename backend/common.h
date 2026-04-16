#ifndef COMMON_H
#define COMMON_H

#include <string>
#include <iostream>
#include <iomanip>
#include <limits>

using namespace std;

enum class UserType {
    STUDENT,
    STAFF
};

int safeInputInt();
string safeInputString();
double safeInputDouble();
string getCurrentDate();

#endif
