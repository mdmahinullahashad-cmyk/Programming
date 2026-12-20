#include <stdio.h>
#include <string.h>
int main(){
    char text[200], str[20], new_text[200];
    int i = 0, j, k, n = 0, found;
    printf("Enter the main text: ");
    fgets(text, sizeof(text), stdin);
    printf("Enter the string to be deleted: ");
    fgets(str, sizeof(str),stdin);
    // Remove newline
    text[strcspn(text, "\n")] = '\0';
    str[strcspn(str, "\n")] = '\0';
    while (text[i] != '\0'){
        j = 0;
        k = i;
        found = 1;
        // Check matching string
        while (str[j] != '\0'){
            if (text[k] != str[j]){
                found = 0;
                break;
            }
            k++;
            j++;
        }
        if (found && str[0] != '\0'){
            i = k;  // Skip deleted string
        }
        else{
            new_text[n] = text[i];
            n++;
            i++;
        }
    }
    new_text[n] = '\0';
    printf("\nThe new string is: ");
    puts(new_text);
    return 0;
}