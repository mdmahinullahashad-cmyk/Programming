#include<stdio.h>
#include<string.h>
union unionjob{
    char name[32];
    float salary;
    int workerNo;
}ujob;
struct strucrjob{
    char name[32];
    float salary;
    int workerNo;
}sjob;
int main(){
    printf("Size of union=%d bytes\n",sizeof(ujob));
    printf("Size of structure=%d bytes\n",sizeof(sjob));
    strcpy(ujob.name,"Mahin");
    ujob.salary=20.6;
    ujob.workerNo=6;
    printf("%s %f %d",ujob.name,ujob.salary,ujob.workerNo);
    return 0;
}
// Union only store last value