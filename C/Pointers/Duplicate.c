#include <stdio.h>
int main() {
    int arr[] = {10, 20, 10, 30, 20};
    int *p = arr;
    for(int i = 0; i < 5; i++){
        int found = 0;
        for(int j = 0; j < i; j++){
            if(*(p+i) == *(p+j)){
                found = 1;
                break;
            }
        }
        if(!found){
            int count = 0;
            for(int j = i; j < 5; j++){
                if(*(p+i) == *(p+j))
                    count++;
            }
            if(count > 1)
                printf("%d ", *(p+i));
        }
    }
    return 0;
}