#include <stdio.h>
#include <string.h>
int main(){
    char text[100], str[20], ins_text[100];
    int i = 0, j = 0, k = 0, pos;
    printf("Enter the main text: ");
    fgets(text, sizeof(text), stdin);
    printf("Enter the string to be inserted: ");
    fgets(str, sizeof(str), stdin);
    // Remove newline
    text[strcspn(text, "\n")] = '\0';
    str[strcspn(str, "\n")] = '\0';
    printf("Enter the position: ");
    scanf("%d", &pos);
    while (text[i] != '\0'){
        if (i == pos){
            while (str[k] != '\0'){
                ins_text[j] = str[k];
                j++;
                k++;
            }
        }
        ins_text[j] = text[i];
        j++;
        i++;
    }
    // Insert at the end
    if (pos == i){
        while (str[k] != '\0'){
            ins_text[j] = str[k];
            j++;
            k++;
        }
    }
    ins_text[j] = '\0';
    printf("\nThe new string is: ");
    puts(ins_text);
    return 0;
}