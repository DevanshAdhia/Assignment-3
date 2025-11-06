#include <iostream>
using namespace std;
class Calculator 
{
public:
    float add(float a,float b) 
	{
        return a + b;
    }
    float subtract(float a,float b) 
	{
        return a - b;
    }
    float multiply(float a,float b) 
	{
        return a * b;
    }
    float divide(float a,float b) 
	{
        return a / b;
    }
};
int main() 
{
    Calculator calc;
    float num1, num2;
    char op;

    cout<<"Enter first number: ";
    cin>>num1;
    cout<<"Enter operator (+, -, *, /): ";
    cin>>op;
    cout<<"Enter second number: ";
    cin>>num2;

    float result;

    if(op=='+')
        result=calc.add(num1, num2);
    else if(op=='-')
        result=calc.subtract(num1, num2);
    else if(op=='*')
        result=calc.multiply(num1, num2);
    else if(op=='/')
        result=calc.divide(num1, num2);
    else 
	{
        cout<<"Invalid operator!"<<endl;
        return 0;
    }

    cout<<"Result: "<<result<<endl;

    return 0;
}
