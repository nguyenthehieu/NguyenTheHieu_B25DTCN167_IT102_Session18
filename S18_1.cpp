#include <stdio.h>
#include <string.h>

int main () {
	
	int a = 4;
	int *PtrA = &a;
	
	printf(" Dia chi cua bien la: %p ",&a);
	printf("\n Gia tri cua bien la: %d ",*PtrA);
	
	return 0;
}
