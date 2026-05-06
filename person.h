#ifndef PERSON_H
#define PERSON_H

#include <string>
#include <iostream>
// baiguulagch bivhhu
using namespace std;
class Person {
  private:
    string name;
    string SSNum;
    int Age;
  public:
    Person(){
       name = "";
       SSNum = "";
       Age = 0;
    }  
    Person(string n, string ssnum, int age) {
       name = n;
       SSNum = ssnum;
       Age = age;
   }
    void setName(string n){name = n;}
    void setSSNum(string ssn){SSNum =ssn;}
    void setAge(int a){Age = a;}

    string getName(){return name;}
    string getSSNum(){return SSNum;}
    int getAge(){return Age;}
    
};
#endif // PERSON_H