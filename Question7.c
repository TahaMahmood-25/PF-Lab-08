#include <stdio.h>

int main () {
    int myArr[2][3][4];
    int highest = 0;
    int count = 0;
    int qty;
    int sectionTotal[2] = {0};
    int maxShelf = 0;
    int maxSection = 0;

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            for (int k = 0; k < 4; k++) {
                printf("Enter the quanitity of item \n");
                scanf(" %d", &qty);
                myArr[i][j][k] = qty;
            }
        }
    }
    for (int i = 0; i < 2; i++) {
        for (int j = 0 ; j < 3; j++) {
            int sum = 0;
            for (int k = 0; k < 4; k++) {
                sum = sum + myArr[i][j][k];
            }
            sectionTotal[i] = sectionTotal[i] + sum;
            if (sum > highest) {
                highest = sum;
                maxSection = i;
                maxShelf = j;
            }
        }
    }
     printf("\nTotal items in each section:\n");
    for (int s = 0; s < 2; s++) {
        printf("Section %d: %d items\n", s + 1, sectionTotal[s]);
    }
    printf("\nShelf with highest total quantity: Section %d, Shelf %d (%d items)\n",maxSection + 1, maxShelf + 1, highest);
}