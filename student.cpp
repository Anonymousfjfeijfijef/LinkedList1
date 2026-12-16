#include "Student.h"
#include <cstring>
Student::Student() {
  strcpy(name, "Bob");
}

void Student::addName(char* newname) {
  strcpy(name, newname);
}

Student::~Student() {
  delete name;
}

char* Student::getName() {
  return name;
}

