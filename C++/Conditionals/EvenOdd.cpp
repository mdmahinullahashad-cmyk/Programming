/*Print "Odd" if the input value is odd,otherwise print "Even".
Note:Input value is between 1 and 10^6.*/
#include<iostream>
using namespace std;
int main(){
    int num;
    cin>>num;
    if(num%2==0){
        cout<<"Even"<<endl;
    }
    else{
        cout<<"Odd"<<endl;
    }
    return 0;
}
