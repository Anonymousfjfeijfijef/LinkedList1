#ifndef STUDENT
#define STUDENT
#include <iostream>

using namespace std;

class Student {
 public:
  // Constructor for Student
  Student();
  // Destructor for Student
  ~Student();
  // Function to intialize name of Student
  void addName(char* newname);
  // Function to access name of Student
  char* getName();
 private:
  char* name = new char[80];
};
#endif
