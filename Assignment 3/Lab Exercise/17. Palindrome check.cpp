#include <iostream>
using namespace std;

int main() 
{
    string str;
    cout<<"Enter a word: ";
    cin>>str;
    string rev="";
    for(int i=str.length()-1;i>=0;i--) 
	{
        rev+=str[i];
    }
    if(str==rev)
        cout<<str<<" is a palindrome."<<endl;
    else
        cout<<str<<" is not a palindrome."<<endl;

    return 0;
}
