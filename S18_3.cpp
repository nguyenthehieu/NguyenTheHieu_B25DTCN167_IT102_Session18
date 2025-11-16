#include <stdio.h>
#include <string.h>

int  Sum(int *a , int *b) {
	 return  *a + *b;	
}

int main () {
	int a = 2;
	int b = 7;
	
	int result = Sum( &a, &b);
	printf("Sum = %d ",result);
	
	return 0;
}
