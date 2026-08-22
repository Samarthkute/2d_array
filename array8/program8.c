#include <stdio.h>

void main(){

	int row,column,sum = 0;

	printf("Enter row : ");
	scanf("%d",&row);

	printf("Enter column : ");
	scanf("%d",&column);

	int arr[row][column];

	printf("Enter element :\n");

	for(int i = 0;i < row;i++){

		for(int j = 0;j < column;j++){

			scanf("%d",&arr[i][j]);

		}

	}

	for(int i = 0;i < row;i++){

		for(int j = 0;j < column;j++){

			if(i == row-1-j){

				sum += arr[i][j];

			}

		}

	}

	printf("Sum of Secondary Diagonal : %d\n",sum);

}
