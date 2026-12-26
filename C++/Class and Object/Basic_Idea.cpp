#include<iostream>
using namespace std;
class Student{
    public:
    string name;
    int id;
    void display(){
        cout<<name<<endl;
        cout<<id<<endl;
    }
};
int main(){
    Student s1;
    s1.name = "Mahin";
    s1.id = 101;
    s1.display();
    return 0;
}