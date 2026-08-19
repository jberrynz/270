#include <iostream>
#include <string>

#include "person.h"

using namespace std;

// void Process(Person &p){
void Process(Person *p){
  cout << "Process(*p) p instance is at " << p << endl;
  p->IntroduceSelf();
}

int main() {
  
  Person p1("Bob", "Jones", 20);
  Person p2("Jenny", "Apple", 18);

  p1.IntroduceSelf();

  return 0;
}
