#include <stdio.h>

void main(){

        int row,column;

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

	printf("-------------------------\n");

	for(int i = 0;i < row;i++){

		for(int j = 0;j < column;j++){

			if(i % 2 == 0 && j % 2 == 0){

				printf("%d\n",arr[i][j]);

			}

		}

	}

}
