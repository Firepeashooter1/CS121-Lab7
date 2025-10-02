#ifndef DATE_H
#define DATE_H

#include <string>

class Date {
private:
    int month;
    int day;
    int year;

    std::string getMonthName(int month) const;

public:
    Date();
    void init(const std::string& mmddyyyy);
    void printDate() const;
};

#endif
