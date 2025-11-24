#include<stdio.h>
#define max 10 
int main(){
	int i,j,k,multi=0;
	int result[3][3]={0};
	
	int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}} ;
	
	for (i=0; i<3; i++){
		for (j=0; j<3; j++){
			for (k=0; k<3; k++){
				result[i][j] += arr[i][k]*arr[k][j];
								
			}
		}
		result[3][3]= multi;
		multi = 0;
	}
		for (i=0; i<3; i++){
			for (j=0; j<3; j++){
				printf("%d ",result[i][j]);
			}
			printf("\n");
		}
			
		
	
return 0;	
}
#include <stdio.h>

int main() {
    int i, j, k;
    int result[3][3] = {0};

    int arr[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    // Matrix multiplication: arr * arr
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 3; k++) {
                result[i][j] += arr[i][k] * arr[k][j];
            }
        }
    }

    // Print the result
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }

    return 0;
}

