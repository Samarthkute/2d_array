#include <stdio.h>

void main(){

	int row,column,prod = 1;

	printf("Enter row : ");
	scanf("%d",&row);

	printf("Enter column : ");
	scanf("%d",&column);

	printf("Enter elements :\n");

	int arr[row][column];

	for(int i = 0;i < row;i++){

		for(int j = 0;j < column;j++){

			scanf("%d",&arr[i][j]);

		}

	}

	for(int i = 0;i < row;i++){

		for(int j = 0;j < column;j++){

			if(i == j){

				prod *= arr[i][j];

			}

		}

	}

	printf("Product of primary diagonal : %d\n",prod);

}
