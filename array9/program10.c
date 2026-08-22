#include <stdio.h>

void main(){

        int row,column,num,temp;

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

	printf("Palindrome number : \n");

	for(int i = 0;i < row;i++){

		for(int j = 0;j < column;j++){

			temp = 0;
			num = arr[i][j];

			while(num > 0){

				temp = temp*10 + num%10;
				num = num / 10;

			}

			if(temp == arr[i][j]){

				printf("%d\n",arr[i][j]);

			}

		}

	}

}
