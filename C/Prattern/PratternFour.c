/*#include<stdio.h>
int main(){
    int row,col,n;
    printf("Enter N=");
    scanf("%d",&n);
    for(row=1;row<=n;row++){
        //Printing space(space=n-row)
        for(col=1;col<=n-row;col++){
            printf(" ");
        }
    //Printing number
    for(col=1;col<=row;col++){
        printf("%d",row);
    }
    printf("\n");
}
return 0;
}
/*Inverse prattern
#include<stdio.h>
int main(){
    int row,col,n;
    printf("Enter N=");
    scanf("%d",&n);
    for(row=n;row>=1;row--){
        for(col=1;col<=n-row;col++){
            printf(" ");
        }
    for(col=1;col<=row;col++){
        printf("%d",row);
    }
    printf("\n");
}
        for(row=1;row>=n;row++){
        for(col=1;col<=n-row;col++){
            printf(" ");
        }
    for(col=1;col<=row;col++){
        printf("%d",row);
    }
    printf("\n");
}
return 0;
}
*/
//When two code stay with

#include<stdio.h>
int main(){
    int row,col,n;
    printf("Enter N=");
    scanf("%d",&n);
    for(row=1;row<=n;row++){
        for(col=1;col<=n-row;col++){
            printf(" ");
        }
    for(col=1;col<=row;col++){
        printf("%d",row);
    }
    printf("\n");
}
     for(row=n-1;row>=1;row--){
        for(col=1;col<=n-row;col++){
            printf(" ");
        }
    for(col=1;col<=row;col++){
        printf("%d",row);
    }
    printf("\n");
}
return 0;
}
