#ifndef PROFESSOR_HPP
#define PROFESSOR_HPP

#include <string>
#include <vector>

#include "student.h"

class Professor {
 private:
  std::string name_;
  unsigned int age_;
  std::vector<Student*> students_;

 public:
  Professor(const std::string& new_name, unsigned int new_age);
  std::string GetName() const;
  unsigned int GetAge() const;
  void IncrementAge();
  void AssignStudent(Student* student);
  void DisplayStudents() const;
  ~Professor();
};

#endif  // PROFESSOR_HPP
