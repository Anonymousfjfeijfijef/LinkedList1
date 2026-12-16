#include "Node.h"
Node::Node(Student* newStudent) {
  next = NULL;
  student = newStudent;
}

Node::~Node() {
  delete student;
  next = NULL;
}

Student* Node::getStudent() {
  return student;
}

void Node::setNext(Node* newnext) {
  next = newnext;
}

Node* Node::getNext() {
  return next;
}

