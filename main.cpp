#include "employee.h"
#include <iostream>
using namespace std;

int main(){

// Division - 2 объект
Division div1("Medeeleliin Tehnologi");
Division div2("Sankhuu");

// JobDescription - 2 объект
JobDescription jd1("Sistem Khogzhuulegch");
JobDescription jd2("Database Administrator");

// АЖИЛТАН 1
Employee ajilchin1("Bold Batbayar", "MN-123456", 35, "EMP-001", "Akhlakh Inzhener", "2015-03-01", &div1, &jd1);
ajilchin1.addJobDescription(&jd2);

// АЖИЛТАН 2
Employee ajilchin2("Munkhbat Gantulga", "MN-234567", 42, "EMP-002", "Sankhugiin Darga", "2018-07-15", &div2, &jd2);
ajilchin2.addJobDescription(&jd1);

// АЖИЛТАН 3
Employee ajilchin3("Solongo Dorj", "MN-345678", 28, "EMP-003", "HR Mergezhilten", "2020-01-01", &div1, &jd2);



// АЖИЛТАН 1: Spouse + Child
Spouse spouse1("Narantuya", "MN-111", 32, "10/6/2010");
ajilchin1.setSpouse(&spouse1);

Child child1("Temuulen", "MN-333", 8, "Lego");
Child child2("Enkhzul", "MN-444", 5, "Barbi");
ajilchin1.addChild(&child1);
ajilchin1.addChild(&child2);

// АЖИЛТАН 2: Spouse + Child
Spouse spouse2("Oyuntsetseg", "MN-222", 39, "5/9/2016");
ajilchin2.setSpouse(&spouse2);

Child child3("Batjargal", "MN-555", 12, "Bombog");
ajilchin2.addChild(&child3);

// АЖИЛТАН 3: Spouse(baihgui) + Child(baihgui)

cout << "\n====== Ajiltnuudiin Medeelel ======\n" << endl;
ajilchin1.printInfo();
ajilchin2.printInfo();
ajilchin3.printInfo();
}