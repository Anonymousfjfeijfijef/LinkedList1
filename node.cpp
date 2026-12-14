#include "Node.h"
Node::Node(Student* student) {
  next = NULL;
  student = new Student();
}

node::~Node() {
  delete &student;
  next = NULL;
}

void Node::setStudent(Student* newStudent) {
  student = newStudent;
}

int Node::getStudent() {
  return student;
}

void Node::setNext(Node* newnext) {
  next = newnext;
}

Node* Node::getNext() {
  return next;
}
