#ifndef DIVISION_H
#define DIVISION_H
#include <string>
#include <iostream>
using namespace std;

 class Division {
    private:
    string DivisionName;

    public:
    Division(string name) {
    DivisionName = name;
}
    void setDivisionName(string name){DivisionName = name;}

    string getDivisionName(){return DivisionName;}
};
#endif 