/*#include<iostream>
using namespace std;
int main(){
    int apples;
    cin>>apples;
    int a=3;
    a=5;
    char name='M';
    bool flag;
    //Rules for naming variables in c++
    //Rule1-Variable names should not begin with a number.
    //Rule2-Whitespace is not permitted in variable names.
    //Rule3-A C++ keyword(reserved word)cannot be used as a variable name.
    //Rule4-It is preferred to use variable names with more than one word with all
    lowercase letters for the first word and capitalization of the first letter of 
    each subsequent word
    //Rule5-When creating variables,it is preferred to give them meaningful names.
    //Rule6-All lowercase letters should be used when creating one-word variable names.
    cout<<a;
    cout<<name;
    cout<<"Number of apples:"<< apples << endl;
    return 0;
}*/
#include<iostream>
#include<string>
using namespace std;
int main(){
    int age = 20;
    float cgpa = 3.75;
    char grade = 'A';
    string name = "Mahin";
    bool student = true;
    cout<<"Name:"<<name<<endl;
    cout<<"Age:"<<age<<endl;
    cout<<"CGPA:"<<cgpa<<endl;
    cout<<"Grade:"<<grade<<endl;
    cout<<"Student:"<<student<<endl;
    return 0;
}