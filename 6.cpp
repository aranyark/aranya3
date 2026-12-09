#include<bits/stdc++.h>
using namespace std;

class BankAccount
{
    public:
    double balance;
    BankAccount(double b)
    {
        balance=b;
    }
    void withdraw(double withdraw)
    {
        if(withdraw<=0)
        throw invalid_argument("Invalid Amount");
        else if(withdraw>balance )
        throw runtime_error("Withdrawal Amount is Greater than Balance");
        else
        {
            balance=balance-withdraw;
            cout<<"New balance: "<<balance<<endl;
            cout<<"You withdraw: "<<withdraw<<endl;

        }
    }
};
int main()
{
    double b,w;
    cout<<"Enter balance: ";
    cin>>b;
    cout<<"Enter withdrawal amount: ";
    cin>>w;
    BankAccount a(b);
    try
    {
        a.withdraw(w);
    }
    catch(invalid_argument e)
    {
        cout<<"Error: "<<e.what()<<endl;
    }
    catch(runtime_error e)
    {
        cout<<"Error: "<<e.what()<<endl;
    }
    
}
