#include <iostream>
using namespace std;
class Person 
{
public:
    string name;
    int age;

    void getDetails() 
	{
        cout<<"Enter name: ";
        cin>>name;
        cout<<"Enter age: ";
        cin>>age;
    }
    void showDetails() 
	{
        cout<<"Name: "<<name<<", Age: "<<age<<endl;
    }
};
class Student : public Person 
{
public:
    string course;

    void getStudentDetails() 
	{
        getDetails();
        cout<<"Enter course: ";
        cin>>course;
    }

    void showStudentDetails() 
	{
        showDetails();
        cout<<"Course: "<<course<<endl;
    }
};
class Teacher:public Person 
{
public:
    float salary;

    void getTeacherDetails() 
	{
        getDetails();
        cout<<"Enter salary: ";
        cin>>salary;
    }
    void showTeacherDetails() 
	{
        showDetails();
        cout<<"Salary: "<<salary<<endl;
    }
};
int main() 
{
    Student s;
    Teacher t;
    cout<<"---Enter Student Details---"<<endl;
    s.getStudentDetails();
    cout<<"\n---Student Information---"<<endl;
    s.showStudentDetails();

    cout<<"\n---Enter Teacher Details---"<<endl;
    t.getTeacherDetails();
    cout<<"\n---Teacher Information---"<<endl;
    t.showTeacherDetails();

    return 0;
}
