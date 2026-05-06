#ifndef CHILD_H
#define CHILD_H
#include "person.h"
using namespace std;


class Child:public Person{
    private:
    string FavoriteToy;

    public:

    Child(string name, string ssnum, int age, string toy):Person(name,ssnum,age) {
    FavoriteToy = toy;
}
    void setFavoriteToy(string toy){FavoriteToy = toy;}

    string getFavoriteToy(){return FavoriteToy;}
};
#endif // CHILD_H