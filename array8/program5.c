#include <stdio.h>

void main(){

	int row,column;

	printf("Enter row : ");
	scanf("%d",&row);

	printf("Enter column : ");
	scanf("%d",&column);

	int arr[row][column];
	int sum[row];

 	printf("Enter element :\n");

	for(int i = 0;i < row;i++){

		sum[i] = 0;

		for(int j = 0;j < column;j++){

			scanf("%d",&arr[i][j]);

		}

	}

	for(int i = 0;i < row;i++){

		for(int j = 0;j < column;j++){

			sum[j] += arr[i][j];

		}

	}

	for(int i = 0;i < row;i++){

		printf("Sum of column %d = %d\n",i+1,sum[i]);

	}

}
