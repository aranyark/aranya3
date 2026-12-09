#include<bits/stdc++.h>
using namespace std;

class Device
{
    public:
    virtual void showDetails()
    {
        cout<<"Device Information"<<endl;
    }
    virtual ~Device()
    {

    }
};
class SecurityDevice:virtual public Device
{
    public:
    void showDetails()
    {
        cout<<"Security Device"<<endl;
    }
};
class EnvironmentalDevice:virtual public Device
{
    public:
    void showDetails()
    {
        cout<<"Environmenta Device"<<endl;
    }
};
class SmartHomeController:virtual public SecurityDevice,virtual public EnvironmentalDevice
{
    public:
    void showDetails()
    {
        cout<<"Smart Home Controller Device"<<endl;
    } 
};

int main()
{
    Device *s=new SecurityDevice();
    s->showDetails();
    Device *e=new EnvironmentalDevice();
    e->showDetails();
    Device *sh=new SmartHomeController();
    sh->showDetails();
    delete s;
    delete e;
    delete sh;
}
