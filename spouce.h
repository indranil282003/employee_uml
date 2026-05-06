#ifndef SPOUSE_H
#define SPOUSE_H

#include "person.h"
using namespace std;


class Spouse:public Person{
    private:
    string AnniversaryDate;
    
    public:
    Spouse(string name, string ssnum, int age, string date):Person(name,ssnum,age) {
    AnniversaryDate = date;
     }
    string getAnniversaryDate(){return AnniversaryDate;}
    void setAnniversaryDate(string date){AnniversaryDate = date;}
};


#endif // SPOUSE_H