#include<stdio.h>
#include<limits.h>
int main(){
    int n,sum=0;
    printf("Enter the size of array=");
    scanf("%d",&n);
    int numbers[n];
    for(int index=0;index<n;index++){
        printf("numbers[%d]=",index);
        scanf("%d",&numbers[index]);
    }
    int largest=INT_MIN;
    int second=INT_MIN;
    int i;
    for(i=0;i<n;i++){
        if(numbers[i]>largest){
        second=largest;
        largest=numbers[i];
    }
else if(numbers[i]>second && numbers[i]!=largest){
    second=numbers[i];
}
}
printf("Largest=%d\n",largest);
printf("Second largest=%d\n",second);
return 0;
}