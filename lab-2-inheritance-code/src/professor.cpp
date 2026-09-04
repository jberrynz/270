#include "professor.h"

#include <iostream>

using namespace std;

Professor::Professor(const string& new_name, unsigned int new_age)
    : name_(new_name), age_(new_age) {}

string Professor::GetName() const { return this->name_; }

unsigned int Professor::GetAge() const { return this->age_; }

void Professor::IncrementAge() { this->age_++; }

void Professor::AssignStudent(Student* student) {
  this->students_.push_back(student);
}

void Professor::DisplayStudents() const {
  bool first = true;
  for (Student* student : students_) {
    if (!first) {
      cout << ", ";
    }
    cout << student->GetName();
    first = false;
  }
}

Professor::~Professor() {
  for (Student* student : students_) {
    delete student;
  }
}
