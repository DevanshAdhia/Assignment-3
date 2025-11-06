#include <iostream>
using namespace std;
class BankAccount 
{
private:
    float balance;  

public:
    BankAccount(float initialBalance) 
	{
        balance=initialBalance;
    }
    void deposit(float amount) 
	{
        balance+=amount;
        cout<<"Deposited: "<<amount<<endl;
    }
    void withdraw(float amount) 
	{
        if(amount<=balance) 
		{
            balance-=amount;
            cout<<"Withdrawn: "<<amount<<endl;
        } 
		else 
		{
            cout<<"Insufficient balance!"<<endl;
        }
    }
    void showBalance() 
	{
        cout<<"Current Balance: "<<balance<<endl;
    }
};
int main() 
{
    BankAccount acc(1000); 

    acc.showBalance();
    acc.deposit(500);
    acc.withdraw(300);
    acc.showBalance();

    return 0;
}
