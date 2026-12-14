#ifndef NODE
#define NODE
#include <iostream>
#include "Student.h"

using namespace std;

class Node{
 public:
  Node(Student*);
  ~Node();
  void setStudent(Student* newStudent);
  int getStudent();
  void setNext(Node* newnext);
  Nod* getNext();
 private:
  Student* student;
  Node* next;
};
#endif
