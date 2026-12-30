#include<iostream>
using namespace std;
int main(){
    int array[]={111,102,1666,88,96,36,78,98};
    int key = 98;
    int ans = -1;
    int size = sizeof(array)/sizeof(array[0]);
    for(int i=0;i<size;i++){
        if(array[i]==key){
            ans = i;
            break;
        }
    }
    cout<<ans<<endl;
    return 0;
}