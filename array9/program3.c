#include <stdio.h>

void main(){

        int row,column,num,flag = 0;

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

	printf("Enter number to search : ");
	scanf("%d",&num);

	for(int i = 0;i < row;i++){

		for(int j = 0;j < column;j++){

			if(num == arr[i][j]){

				printf("Element found at row %d and column %d\n",i,j);
				flag++;
				break;

			}

		}

		if(flag == 1){

			break;

		}

	}

	if(flag == 0){

		printf("No element found\n");

	}

}
