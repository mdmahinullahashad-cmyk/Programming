#include<iostream>
using namespace std;
int main(){
    int age;
    cin>>age;
    if(age<=12){
        cout<<"Child"<<endl;
    }
    else if(age>=18){
        cout<<"Adalt"<<endl;
    }
    else{
        cout<<"Teenegares"<<endl;
    }
    return 0;
}