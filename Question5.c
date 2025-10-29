#include <stdio.h>
#include <string.h>

int main() {
    int studentMarks[5][4];
    
    float avg[5];
    int highest[4];

    for (int i = 0; i < 5; i++) {
        printf("Enter the marks for student %d:\n", i);
        for (int j = 0; j < 4; j++) {
            printf("Enter the marks of student \n");
            scanf(" %d", &studentMarks[i][j]);
    }
    }

    for (int i = 0; i < 5; i++) {
        int sum = 0;
        for (int j = 0; j < 4; j++) {
            sum += studentMarks[i][j];
        }
        avg[i] = sum / 4;
    }

    for (int j = 0; j < 4; j++) {
        highest[j] = studentMarks[0][j];
        for (int i = 0; i < 5; i++) {
            if (studentMarks[i][j] > highest[j]) {
                highest[j] = studentMarks[i][j];
            }
        }
    }

    printf("\nAverage marks of each student: [");
    for (int i = 0; i < 5; i++) {
        printf("%.2f", avg[i]);
    }
    printf("]");

    printf("Highest marks in each subject: [");
    for (int j = 0; j < 4; j++) {
        printf("%d", highest[j]);
    }
    printf("]");
}