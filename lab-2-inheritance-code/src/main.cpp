#include <iostream>

#include "professor.h"
#include "student.h"

using namespace std;

int main() {
  Student* john = new Student("John", 31);
  Student* alex = new Student("Alex", 19);
  Student* marie = new Student("Marie", 22);
  Student* wiri = new Student("Wiri", 23);

  Professor* nasser = new Professor("Nasser", 55);
  nasser->AssignStudent(john);
  nasser->AssignStudent(alex);
  nasser->AssignStudent(marie);
  nasser->AssignStudent(wiri);

  nasser->DisplayStudents();

  cout << nasser->GetName() << endl;

  delete nasser;

  return 0;
}
