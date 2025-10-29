#include <stdio.h>

int main () {
    char names[5][20];

    for (int i = 0; i < 5; i++) {
        printf("Enter the names of the students \n %d- ", i+1);
        scanf("%s", names[i]);
    }

    for (int i = 0; i < 5; i++) {
        printf("Names: %s",names[i]);
    }
return 0;
}