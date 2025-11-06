#include <iostream>
using namespace std;

// Procedural Programming (POP)
float area(float l, float w)
{
    return l * w;
}

// Object-Oriented Programming (OOP)
class Rectangle
{
public:
    float length, width;

    void input()
    {
        cout<<"Enter length: ";
        cin>>length;
        cout<<"Enter width: ";
        cin>>width;
    }

    void area()
    {
        cout<<"Area of Rectangle (OOP): "<<length * width<<endl;
    }
};

int main()
{
    int choice;
    cout<<"1. Procedural Programming (POP)\n";
    cout<<"2. Object-Oriented Programming (OOP)\n";
    cout<<"Enter choice: ";
    cin>>choice;

    if(choice == 1)
    {
        float l, w;
        cout<<"Enter length: ";
        cin>>l;
        cout<<"Enter width: ";
        cin>>w;
        cout<<"Area of Rectangle (POP): "<<area(l, w)<<endl;
    }
    else if(choice==2)
    {
        Rectangle r;
        r.input();
        r.area();
    }
    else
    {
        cout<<"Invalid choice"<<endl;
    }
    return 0;
}
