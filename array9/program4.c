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

		sum[i] = 0; 

                for(int j = 0;j < column;j++){

                        scanf("%d",&arr[i][j]);

                }

	}

	for(int i = 0;i < row;i++){

		for(int j = 0;j < column;j++){

			sum[i] += arr[i][j];

		}

	}

	for(int i = 0;i < row;i++){

		if(max < sum[i]){

			max = sum[i];
			index = i;

		}else if(max == sum[i]){

			flag++;

		}

	}

	if(flag == row-1){

		printf("Sum is equal in rows\n");

	}else{

		printf("Maximum sum is found at row %d and the sum is %d\n",index,max);

	}

}
