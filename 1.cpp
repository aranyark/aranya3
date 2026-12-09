#include<bits/stdc++.h>
using namespace std;

class Person
{
public:
    int id;
    string name;
    virtual void displayInfo()
    {
        cout<<"Person class created"<<endl;
    }
        virtual ~Person()
    {

    }
};
class Student:virtual public Person
{
public:
    void displayInfo() override
    {
        cout<<"Enter Student Name: ";
        cin>>name;
        cout<< "Enter Student id: ";
        cin>>id;
        cout<<"Student name: "<<name<<endl;
        cout<<"Student id  : "<<id<<endl;
    }
};
class Employee:virtual public Person
{
public:
    void displayInfo() override
    {
        cout<<"Enter Employee Name: ";
        cin>>name;
        cout<< "Enter Employee id: ";
        cin>>id;
        cout<<"Employee name: "<<name<<endl;
        cout<<"Employee id  : "<<id<<endl;

    }
};
class ResearchAssistant: virtual public Student,virtual public Employee
{
public:
    void displayInfo() override
    {
        cout<<"Enter ResearchAssistant Name: ";
        cin>>name;
        cout<< "Enter ResearchAssistant id: ";
        cin>>id;
        cout<<"ResearchAssistant name: "<<name<<endl;
        cout<<"ResearchAssistant id  : "<<id<<endl;
    }
    
};

int main()
{
    Person *s=new Student();
    s->displayInfo();
    Person *e=new Employee();
    e->displayInfo();
    Person *a=new ResearchAssistant();
    a->displayInfo();

    delete s;
    delete e;
    delete a;
}
