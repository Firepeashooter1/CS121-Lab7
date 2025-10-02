#include "date.h"
#include <iostream>
#include <sstream>

Date::Date() : month(1), day(1), year(1900) {}

void Date::init(const std::string& mmddyyyy) {
    std::stringstream ss(mmddyyyy);
    char slash;

    ss >> month >> slash >> day >> slash >> year;
}

std::string Date::getMonthName(int m) const {
    const std::string months[] = {
        "January", "February", "March", "April", "May", "June",
        "July", "August", "September", "October", "November", "December"
    };
    if (m >= 1 && m <= 12) return months[m - 1];
    return "Unknown";
}

void Date::printDate() const {
    std::cout << getMonthName(month) << " " << day << ", " << year << std::endl;
}
