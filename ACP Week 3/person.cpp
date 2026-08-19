#include "person.h"

#include <iostream>
using namespace std;

Person::Person(){
    first_name = "NoFirstName";
    last_name = "NoLastName";
    age = 0;
    // cout << "**** Creating Person() " << this->first_name << " at " << this << endl;
}

Person::Person(int n_age){
    first_name = "NoFirstName";
    last_name = "NoLastName";
    SetAge(n_age);

    // age = n_age;
    // cout << "**** Creating Person(int) " << this->first_name << " at " << this << endl;
}

Person::Person(std::string fn, std::string ln, int n_age){
    first_name = fn;
    last_name = ln;

    SetAge(n_age);
    // age = n_age;
    // cout << "**** Creating Person(str, str, int) " << this->first_name << " at " 
    //      << this << endl;
}

void Person::SetAge(int n_age){
    if(n_age < 0){
        age = 0;
    }else if(n_age > 130){
        age = 130;
    }else{
        age = n_age;
    }
}

void Person::IntroduceSelf() const {
    cout << "My name is " << GetFirstName() << " " << GetLastName() << ", and I am " 
         << GetAge() << " years old." << endl;
}

void Person::HaveBirthday(){ age++; }

void Person::Meet(const Person &other) const{
    cout << "**** Meeting starts: " << GetFirstName() << " (" << this << ") meet "
         << other.GetFirstName() <<  " ("  << &other << ")" << endl;

    this->IntroduceSelf();
    other.IntroduceSelf();
}

string Person::GetFirstName() const { return first_name; }

string Person::GetLastName() const { return last_name; }

string Person::GetFullName() const { 
    return GetFirstName() + " " + GetLastName();
}

int Person::GetAge() const { return age; }