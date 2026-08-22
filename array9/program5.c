#include <stdio.h>

void main(){

        int row,column,max = 0,index,flag = 0;

        printf("Enter row : ");
        scanf("%d",&row);

        printf("Enter column : ");
        scanf("%d",&column);

        int arr[row][column];
        int sum[row];

        printf("Enter element :\n");

        for(int i = 0;i < row;i++){

                for(int j = 0;j < column;j++){

			sum[j] = 0;
                        scanf("%d",&arr[i][j]);

                }

        }

        for(int i = 0;i < row;i++){

                for(int j = 0;j < column;j++){

                        sum[j] += arr[i][j];

                }

        }

        for(int j = 0;j < column;j++){

                if(max < sum[j]){

                        max = sum[j];
                        index = j;

                }else if(max == sum[j]){

			flag++;

		}

        }

	if(flag == column-1){

		printf("Sum is equal for all columns\n");

	}else{

        	printf("Maximum sum is found at column %d and the sum is %d\n",index,max);

	}


}

