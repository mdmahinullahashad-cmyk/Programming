#include<stdio.h>
#include<string.h>
union unionjob{
    //define a union
    char name[32];
    float salary;
    int workerNo;
}ujob;
struct structjob{
    char name[32];
    float salary;
    int workerNo;
}sjob;
int main(){
    printf("Size of union=%d bytes",sizeof(ujob));
    printf("\nSize of structure=%d bytes",sizeof(sjob));
    strcpy(ujob.name,"Mahin");
    ujob.salary=20.6;
    ujob.workerNo=6;
    strcpy(sjob.name,"Mahin");
    sjob.salary=20.6;
    sjob.workerNo=6;
    printf("%s%f%d\n",ujob.name,ujob.salary,ujob.workerNo);
    printf("Name=%s\nSalary=%f\nWorkerNo=%d",sjob.name,sjob.salary,sjob.workerNo);
    return 0;
}