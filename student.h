#ifndef STUDENT
#define STUDENT
#include <iostream>

using namespace std;

class Student {
 public:
  Student(char*);
  void addName(char* newname);
 private:
  char* name = new char[80];
};
