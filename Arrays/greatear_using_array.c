#include<stdio.h>
int main(){
	int max, min, i;
	int arr[]={23,45,6,98};
	int n = sizeof(arr)/sizeof(arr[0]);
	
	min=max=arr[0];
	
	for (i=0; i<n; i++){
		if(arr[i]<min){
			min=arr[i];
		}
		if(arr[i]>max){
			max=arr[i];
		}
	}
	printf("max = %d \n min = %d", max, min );
	return 0;
}
