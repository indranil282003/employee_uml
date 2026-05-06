#ifndef JOBDESCRIPTION_H
#define JOBDESCRIPTION_H
#include <string>
using namespace std;

class JobDescription {
    private:
    string Description;
    
    public:
    JobDescription(string desc) {
    Description = desc;
}
    void setDescription(string desc){Description = desc;}

    string getDescription(){return Description;}
};
#endif // JOBDESCRIPTION_H