#include <stdio.h>
#define N 10
void inputMarks(float *p){
    int i;
    for (i = 0; i < N; i++){
        printf("Enter mark of student %d: ", i + 1);
        scanf("%f", p + i);
    }
}
void displayMarks(float *p){
    int i;
    for (i = 0; i < N; i++){
        printf("Student %d: %.2f\n", i + 1, *(p + i));
    }
}
float averageMarks(float *p){
    int i;
    float sum = 0;
    for (i = 0; i < N; i++){
        sum = sum + *(p + i);
    }
    return sum / N;
}
int main(){
    float marks[N], newMark;
    int student;
    inputMarks(marks);
    printf("Enter student number (1-10): ");
    scanf("%d", &student);
    if (student >= 1 && student <= N){
        printf("Enter corrected mark: ");
        scanf("%f", &newMark);
        if (newMark >= 0 && newMark <= 100){
            *(marks + student - 1) = newMark;
        }
        else{
            printf("Invalid mark.\n");
        }
    }
    else{
        printf("Invalid student number.\n");
    }
    printf("\nUpdated Marks:\n");
    displayMarks(marks);
    printf("Class Average: %.2f\n", averageMarks(marks));
    return 0;
}