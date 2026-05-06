#ifndef EMPLOYEE_H
#define EMPLOYEE_H
#include "person.h"
#include "spouce.h"
#include "child.h"
#include "division.h"
#include "jobDescription.h"
#include <vector>
#include<string>
using namespace std;

class Employee:public Person{
 private:
  string CompanyId;
  string Title;
  string  StartDate;

    Spouse *s; 
    vector<Child*> children; 
    Division *d;
    vector<JobDescription*> jds; 
 public:
    Employee(string name, string ssnum, int age, string id, string title, string date, Division* dd, JobDescription* j) : Person(name, ssnum, age) {
    CompanyId = id;
    Title = title;
    StartDate = date;
    this->d = dd;
    this->jds.push_back(j);
    this->s = nullptr;
}
    Employee(Division *dd, JobDescription *j){
        this->d = dd; 
        this->jds.push_back(j);
        //this->s = nullptr;
        
    } 

  void setCompanyId(string id){CompanyId = id;}
  void setTitle(string t){ Title = t;}
  void setStartDate(string date){ StartDate = date;}

  void addJobDescription(JobDescription* j) { jds.push_back(j); }
  void setSpouse(Spouse* spouse) { s = spouse; }
  void addChild(Child* child)    { children.push_back(child); }

  string getCompanyId(){return CompanyId;}
  string getTitle(){return Title;}
  string getStartDate(){return StartDate;}

  void printInfo() {
    cout << "====================================" << endl;
    cout << "ajiltan : " << getName() << endl;
    cout << "  ID        : " << CompanyId << endl;
    cout << "  garchig   : " << Title << endl;
    cout << "  nas       : " << getAge() << endl;
    cout << "  SSNum     : " << getSSNum() << endl;
    cout << "  ehleh ognoo: " << StartDate << endl;
    
    cout << "  heltes    : " << d->getDivisionName() << endl;
    cout << "  ajliin todorhoilolt (" << jds.size() << "):" << endl;
    for (size_t i = 0; i < jds.size(); i++) {
        cout << "    " << (i+1) << ". " << jds[i]->getDescription() << endl;
    }
    if (s != nullptr) {
        cout << "  ehner     : " << s->getName()
             << " (Oi: "
             << s->getAnniversaryDate() << ")" << endl;
    } else {
        cout << "  ehner     : baihgui" << endl;
    }
    if (children.empty()) {
        cout << "  huuhed    : baihgui" << endl;
    } else {
        cout << "  huuhed (" << children.size() << "):" << endl;
        for (size_t i = 0; i < children.size(); i++) {
            cout << "    " << (i+1) << ". " << children[i]->getName()
                 << " - durtai togloom: " << children[i]->getFavoriteToy() << endl;
        }
    }
    cout << "====================================" << endl;
  }
};

#endif // EMPLOYEE_H