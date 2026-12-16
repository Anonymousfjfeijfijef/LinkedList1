#include <iostream>
#include "Node.h"

using namespace std;

int main(){
  // Creating student and node for the current student
  Student* first = new Student();
  Node* current = new Node(first);
  char* nameone = "Alice";
  // Adding name of student to the current student object
  current->getStudent()->addName(nameone);
  // Printing out to console to prove functionality
  cout << current->getStudent()->getName() << endl;
  // Creating student and node for the current student
  Student* second = new Student();
  Node* next = new Node(second);
  char* nametwo = "Joe";
  // Setting up the pointer to the next student
  current->setNext(next);
  // Adding name of student to the next student object
  current->getNext()->getStudent()->addName(nametwo);
  // Printing out to console to prove functionality
  cout << current->getNext()->getStudent()->getName() << endl;
  delete current;
  
}
