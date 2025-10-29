#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main () {
    int myArr[3][10];
    int count = 0;
    
    printf("Enter letters in the array \n");
    for (int i = 0; i < 3; i++) {
        scanf("%s", myArr[i]);
    }
    

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 10; j++) {
            if (myArr[i][j] == 'a' || myArr[i][j] == 'e' || myArr[i][j] == 'i' || myArr[i][j] == 'o' || myArr[i][j] == 'u' 
            || myArr[i][j] == 'A' || myArr[i][j] == 'E' || myArr[i][j] == 'I' || myArr[i][j] == 'O' || myArr[i][j] == 'U') {
                count++;
            }
        }
    }   
    printf("The total vowels are %d", count);

}