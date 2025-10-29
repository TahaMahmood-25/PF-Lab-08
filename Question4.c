#include <stdio.h>

int main () {
    int row, col;
    int zeroCount = 0;
    int totalempty = 0;
    int rowNum = 0;

    printf("Enter the number of rows of the hall \n");
    scanf(" %d", &row);
    printf("Enter the number of coloumns of tha hall \n");
    scanf(" %d", &col);

    printf("The total number of seats are %d", row*col);

    int hallArr[row][col];
    srand(time(0));

    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            hallArr[i][j] = rand() % 2;
            printf(" %d,",hallArr[i][j]);
        }
        }

    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            if (hallArr[i][j] == 0) {
                zeroCount++;
            }
        if (zeroCount > totalempty) {
            totalempty = zeroCount;
            rowNum = i;
        }
        }
}
    printf("The row with most empty seats is %d (%d empty seats)", rowNum, zeroCount);
return 0;
}