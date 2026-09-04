#include "student.h"

#include <string>

using namespace std;

Student::Student(const string& new_name, unsigned int new_age)
    : name_(new_name), age_(new_age) {}

string Student::GetName() const { return this->name_; }

unsigned int Student::GetAge() const { return this->age_; }

void Student::IncrementAge() { this->age_++; }
