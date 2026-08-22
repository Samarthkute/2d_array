#include <stdio.h>

void main(){

        int row,column,count,sum = 0;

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

			count = 0;

			for(int k = 1;k < arr[i][j]/2;k++){

				if(arr[i][j] % k == 0){

					count++;

				}

			}

			if(count == 1){

				sum += arr[i][j];

			}

		}

	}

	printf("Sum of prime numbers : %d\n",sum);

}
