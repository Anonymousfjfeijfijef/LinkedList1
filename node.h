#ifndef NODE
#define NODE
#include <iostream>
#include "Student.h"

using namespace std;

class Node{
 public:
  // Constructor for Node
  Node(Student*);
  // Destructor for Node
  ~Node();
  // Function to access student from Node
  Student* getStudent();
  // Function to intialize pointer to next student
  void setNext(Node* newnext);
  // Function to access next student through previous student
  Node* getNext();
 private:
  Student* student;
  Node* next;
};
#endif
