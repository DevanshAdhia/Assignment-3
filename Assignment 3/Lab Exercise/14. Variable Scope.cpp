#include <iostream>
using namespace std;
int globalVar=10;
void showScope() 
{
    int localVar = 5; 
    cout<<"Inside function:"<<endl;
    cout<<"Local variable = "<<localVar<<endl;
    cout<<"Global variable = "<<globalVar<<endl;
}

int main() 
{
    cout<<"Inside main:"<<endl;
    cout<<"Global variable = "<<globalVar<<endl;

    showScope(); 

    cout<<"Back in main, Global variable = "<<globalVar<<endl;

    return 0;
}
