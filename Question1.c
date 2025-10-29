#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main () {
	int image[8][8];
	int i,j = 0,sum = 0;
	
	srand(time(0));
	
	for (i=0;i<8;i++) {
		for (j=0;j<8;j++) {
			image[i][j] = rand() % 255;
		}
	}
	printf("Original array: \n");
	for (i=0;i<8;i++) {
		for (j=0;j<8;j++) {
			printf("%d ", image[i][j]);
		}
		printf("\n");
	}
	
	for (i=0;i<8;i++) {
		for (j=0;j<8;j++) {
			if (image[i][j] <= 255) {
				image[i][j] = image[i][j] + 20;
			}
			if (image[i][j] > 255) {
				image[i][j] = 255;
			}
		}
	}
	printf("\n Updated array: \n");
	for (i=0;i<8;i++) {
		for (j=0;j<8;j++) {
			printf("%d ", image[i][j]);
		}
		printf("\n");
}
return 0;
}
