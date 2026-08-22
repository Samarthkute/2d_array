#include <stdio.h>

void main(){

        int row,column,sum,num;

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

	printf("-------------------------------\n");

	for(int i = 0;i < row;i++){

		for(int j = 0;j < column;j++){

			sum = 0;

			num = arr[i][j];

			while(num > 0){

				sum += num % 10;
				num = num / 10;

			}

			printf("%d ",sum);

		}

	}

	printf("\n");

}
