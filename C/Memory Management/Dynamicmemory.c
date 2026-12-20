#include<stdio.h>
#include<stdlib.h>
#include<string.h>
// malloc(size*sizeof(My variable));
// calloc(size,sizeof(My variable));
// realloc()
// free()
int main(){
    char str[50]="I love C programming.";
    char *str2;
    //str2=malloc(20*sizeof(char));
    str2=calloc(20,sizeof(char));
    if(str2==NULL){
        printf("Memory Not Create");
    }
    else{
        strcpy(str2,str);
    }
    printf("%s\n",str);
    printf("%s\n",str2);
    str2=realloc(str2,100*sizeof(char));
    strcpy(str2,"My name is Mahin.I love C programming.");
    printf("%s\n",str2);
    free(str2);
    return 0;
}