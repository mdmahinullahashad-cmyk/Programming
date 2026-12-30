#include<iostream>
using namespace std;
int main(){
    int array[]={1,2,9,8,11,55,67,98};
    int max = array[0];
    int size = sizeof(array)/sizeof(array[0]);
    for(int i=0;i<size;i++){
        if(array[i]>max){
            max = array[i];
        }
    }
    cout<<max<<endl;
    return 0;
}