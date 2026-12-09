#include<bits/stdc++.h>
using namespace std;

class UniversityMember
{
    public:
    string name;
    int id;
    virtual void displayDetails()
    {

    }
    virtual ~UniversityMember()
    {

    }
};
class ResearchStudent:virtual public UniversityMember
{
    public:
    void displayDetails()
    {
        cout<<"Enter Research Student's name: "<<endl;
        cin>>name;
        cout<<"Enter Research Student's id: "<<endl;
        cin>>id;
        cout<<"Research Student's name: "<<name<<endl;
        cout<<"Research Student's id: "<<id<<endl;
        
    }
};
class FacultySupervisor:virtual public UniversityMember
{
    public:
    void displayDetails()
    {
        cout<<"Enter Faculty Supervisor's name: "<<endl;
        cin>>name;
        cout<<"Enter Faculty Supervisor's id: "<<endl;
        cin>>id;
        cout<<"Faculty Supervisor's name: "<<name<<endl;
        cout<<"Faculty Supervisor's id: "<<id<<endl;
        
    }
};
class ProjectCoordinator:public ResearchStudent,public FacultySupervisor
{
    public:
    void displayDetails()
    {
        cout<<"Enter Project Coordinator's name: "<<endl;
        cin>>name;
        cout<<"Enter Project Coordinator's id: "<<endl;
        cin>>id;
        cout<<"Project Coordinator's name: "<<name<<endl;
        cout<<"Project Coordinator's id: "<<id<<endl;
        
    }
};

int main()
{
    UniversityMember *r=new ResearchStudent();
    r->displayDetails();
    UniversityMember *f=new FacultySupervisor();
    f->displayDetails();
    UniversityMember *p=new ProjectCoordinator();
    p->displayDetails();
    delete r;
    delete f;
    delete p;

}
