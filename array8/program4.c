#include <stdio.h>

void main(){

	int row,column,sum;

	printf("Enter row : ");
	scanf("%d",&row);

	printf("Enter column : ");
	scanf("%d",&column);

	printf("Enter element :\n");

	int arr[row][column];

	for(int  i = 0;i < row;i++){

		for(int j = 0;j < column;j++){

			scanf("%d",&arr[i][j]);

		}

	}

	for(int i = 0;i < row;i++){

		sum = 0;

		for(int j = 0;j < row;j++){

			if(i % 2 == 0){

				sum += arr[i][j];

			}

		}

		if(i % 2 == 0){

			printf("Sum of row %d = %d\n",i+1,sum);

		}

	}

}
