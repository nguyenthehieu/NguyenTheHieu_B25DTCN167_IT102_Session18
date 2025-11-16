#include <stdio.h>
#include<string.h>

void printArray(int *arr,int n){
	for(int i=0;i<n;i++){
		printf("%d, ",*(arr+i));
	}
}

int main(){
	int arr[]={1,3,5,7,9};
	int n=sizeof(arr)/sizeof(arr[0]);
	printf("Cac phan tu trong mang la: ");
	printArray(arr,n);
	return 0;
}
