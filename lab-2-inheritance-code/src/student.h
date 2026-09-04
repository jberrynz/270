#ifndef STUDENT_HPP
#define STUDENT_HPP

#include <string>

#include "person.h"

class Student : public Person {
 private:
  std::string name_;
  unsigned int age_;

  Student(const Student& other);
  Student& operator=(const Student& other);

 public:
  Student(const std::string& new_name, unsigned int new_age);
  std::string GetName() const;
  unsigned int GetAge() const;
  void IncrementAge();
};

#endif  // STUDENT_HPP
