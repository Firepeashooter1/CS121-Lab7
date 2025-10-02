#include <iostream>
#include "date.h"
#include "address.h"
#include "student.h"

void address();
void date();
void student();

int main(){
  std::cout << "Hello!" << std::endl;
  address();
  date();
  student();
  return 0;
} // end main

void address(){
  Address a;
  a.init("123 W Main St", "Muncie", "IN", "47303");
  a.printAddress();
} // end address

void date(){
 Date d;
 d.init("01/27/1997");
 d.printDate();
} // end date

void student(){
  std::string studentString = "Danielle,Johnson,32181 Johnson Course Apt. 389,New Jamesside,IN,59379,02/17/2004,05/15/2027,65";
  Student* student = new Student();
  student->init(studentString);
  student->printStudent();
  std::cout << std::endl;
  std::cout << student->getLastFirst();
  delete student;
} // end student
