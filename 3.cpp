#include<bits/stdc++.h>
using namespace std;

class HospitalMember
{
    public:
    virtual void displayRole()
    {

    }
    virtual ~HospitalMember()
    {

    }
};
class Doctor:virtual public HospitalMember
{
    public:
    void displayRole()
    {
        cout<< "Role is Doctor."<<endl;
    }
};
class AdministrativeOfficer: virtual public HospitalMember
{
    public:
    void displayRole()
    {
        cout<< "Role is Administrative Officer."<<endl;
    }
};
class MedicalDirector:public Doctor,public AdministrativeOfficer
{
    public:
    void displayRole()
    {
        cout<< "Role is Medical Director."<<endl;
    }
};

int main()
{
    HospitalMember *d=new Doctor();
    d->displayRole();
    HospitalMember *a=new AdministrativeOfficer();
    a->displayRole();
    HospitalMember *m=new MedicalDirector();
    m->displayRole();
    delete d;
    delete a;
    delete m;
}
