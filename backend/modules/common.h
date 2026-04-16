#ifndef COMMON_H
#define COMMON_H

#include <string>
#include <vector>
#include <map>
#include <ctime>
#include <iostream>
#include <iomanip>
#include <sstream>
#include <algorithm>
#include <limits>

using namespace std;

enum class UserType {
    STUDENT,
    STAFF
};

int safeInputInt();
string safeInputString();
double safeInputDouble();

#endif
