#include "student.h"
#include <sstream>
#include <iostream>

Student::Student() : firstName(""), lastName(""), creditHours(0) {}

void Student::init(const std::string& studentCSV) {
    std::stringstream ss(studentCSV);
    std::string street, city, state, zip;
    std::string birthStr, gradStr;
    std::string creditStr;

    getline(ss, firstName, ',');
    getline(ss, lastName, ',');
    getline(ss, street, ',');
    getline(ss, city, ',');
    getline(ss, state, ',');
    getline(ss, zip, ',');
    getline(ss, birthStr, ',');
    getline(ss, gradStr, ',');
    getline(ss, creditStr, ',');

    address.init(street, city, state, zip);
    birthDate.init(birthStr);
    gradDate.init(gradStr);
    creditHours = std::stoi(creditStr);
}

void Student::printStudent() const {
    std::cout << firstName << " " << lastName << std::endl;
    address.printAddress();
    std::cout << "DOB: ";
    birthDate.printDate();
    std::cout << "Grad: ";
    gradDate.printDate();
    std::cout << "Credits: " << creditHours << std::endl;
}

std::string Student::getLastFirst() const {
    return lastName + ", " + firstName;
}
