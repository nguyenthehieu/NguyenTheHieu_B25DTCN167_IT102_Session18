#include <stdio.h>
#include <string.h>

int main(){
    char inputString[100];
    char reverseString[100];

    printf("Nhap chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);

    inputString[strcspn(inputString, "\n")] = '\0';

    char *pStart = inputString;                       
    char *pEnd = reverseString + strlen(inputString) - 1;

    while(*pStart != '\0'){
        *pEnd = *pStart;
        pStart++;
        pEnd--;
    }

    reverseString[strlen(inputString)] = '\0';

    printf("Chuoi goc: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);

    return 0;
}

