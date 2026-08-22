#include <stdio.h>

void main(){

	int row,column;

	printf("Enter row : ");
	scanf("%d",&row);

	printf("Emnter column : ");
	scanf("%d",&column);

	int arr[row][column];

	printf("Enter element : ");

	for(int i = 0;i < row;i++){

		for(int j = 0;j < column;j++){

			scanf("%d",&arr[i][j]);

		}

	}

	printf("Array elements :\n");

	for(int i = 0;i < row;i++){

		for(int j = 0;j < column;j++){

			printf("%d\t",arr[i][j]);

		}

		printf("\n\n");

	}

}
