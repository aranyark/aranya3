#include<bits/stdc++.h>
using namespace std;

class UserAccount
{
    public:
    string password;
    UserAccount(string p)
    {
        password=p;
    }
    void setPassword()
    {
        if(password.length()<6)
            throw string("Minimum length must be 6 characters.");
            bool lower=false,upper=false,digit=false,special=false;
        for(int i=0;i<password.length();i++)
        {
            if(isupper(password[i]))
            upper=true;
            if(islower(password[i]))
            lower=true;
            if(isdigit(password[i]))
            digit=true;
            if(!isalnum(password[i]))
            special=true;
        }
        if(upper==false)
        throw string("Must contain at least one uppercase letter");
        if(lower==false)
        throw string("Must contain at least one lowercase letter");
        if(digit==false)
        throw string("Must contain at least one digit");
        if(special==false)
        throw string("Must contain at least one special character");
        cout<<"Password is saved successfully "<<endl;
    }
};

int main()
{
    string p;
    cout<<"Enter a password: ";
    cin>>p;
    UserAccount a(p);
    try
    {
        a.setPassword();
    }
    catch(const string e)
    {
        cout<<"Error: "<<e<<endl;
    }
    
}
