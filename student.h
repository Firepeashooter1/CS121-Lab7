#ifndef STUDENT_H
#define STUDENT_H

#include <string>
#include "date.h"
#include "address.h"

class Student {
private:
    std::string firstName;
    std::string lastName;
    Address address;
    Date birthDate;
    Date gradDate;
    int creditHours;

public:
    Student();
    void init(const std::string& studentCSV);
    void printStudent() const;
    std::string getLastFirst() const;
};

#endif
