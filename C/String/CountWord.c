#include <stdio.h>
int countWords(char str[]){
    int count = 0;
    int i = 0;
    int inWord = 0;
    while (str[i]!='\0'){

        if (str[i]!= ' ' && str[i]!= '\n'){
            if(inWord==0){
                count++;
                inWord = 1;
            }
        } 
        else{
            inWord = 0;
        }
        i++;
    }
    return count;
}
int main(){
    char str[200];
    printf("Enter a sentence: ");
    fgets(str, sizeof(str), stdin);
    printf("Total words = %d\n", countWords(str));
    return 0;
}