#ifndef PERSON_H
#define PERSON_H

#include <string>

class Person{
    private:
     std::string first_name;
     std::string last_name;
     int age;

    public:
     Person();
     Person(int n_age);
     Person(std::string fn, std::string ln, int n_age);
     void IntroduceSelf() const;
     void HaveBirthday();
     void Meet(const Person &other) const;
     std::string GetFirstName() const;
     std::string GetLastName() const;
     std::string GetFullName() const;
     int GetAge() const;
     void SetAge(int n_age);
};

#endif  //PERSON_H