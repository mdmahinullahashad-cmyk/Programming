#include <stdio.h>
int findLength(char str[]){
    int count = 0;
    while(str[count] != '\0'){
        count++;
    }
    return count;
}
int isPalindrome(char str[]){
    int start = 0;
    int end = findLength(str) - 1;
    while(start < end){
        if (str[start] != str[end]){
            return 0;
        }
        start++;
        end--;
    }
    return 1;
}
int main(){
    char str[100];
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    // Remove newline
    int i = 0;
    while(str[i] != '\0'){
        if (str[i] == '\n'){
            str[i] = '\0';
            break;
        }
        i++;
    }
    if(isPalindrome(str)){
        printf("The string is Palindrome.\n");
    } 
    else{
        printf("The string is Not Palindrome.\n");
    }
    return 0;
}