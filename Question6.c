#include <stdio.h>

int main () {
    int row, col;
    printf("Enter the size of the board ...\n");

    printf("Enter number of rows ");
    scanf(" %d", &row);

    printf("Enter number of coloumns ");
    scanf(" %d", &col);

    int board[row][col];

    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++) {
            printf("Enter the values in the board \n");
            scanf(" %d", &board[i][j]);
        }
    }

    printf("Original board view: \n");
    for (int i = 0; i < row; i++) {
        for (int j = 0;  j < col; j++) {
            printf("%d \t", board[i][j]);
        }
        printf("\n");
    }


    for (int i = 0; i < col; i++) {
        for (int j = 0; j < row; j++) {
            printf("%d \t", board[j][i]);
        }
    printf("\n");
    }

    printf("Rotated Game Board (90 Degree clockwise)\n");
    for (int i = 0; i < col; i++) {
        for (int j = row -1; j >= 0; j--) {
            printf("%d\t", board[j][i]);
        }
    printf("\n");
    }
return 0;
}