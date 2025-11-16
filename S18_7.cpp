#include <stdio.h>

void sortArray(int *arr, int size){
    for(int i = 0; i < size - 1; i++){
        for(int j = 0; j < size - 1 - i; j++){
            int *a = arr + j;
            int *b = arr + j + 1;

            if(*a > *b){
                int temp = *a;
                *a = *b;
                *b = temp;
            }
        }
    }
}

int main(){
    int arr[] = {9, 4, 2, 7, 1};
    int size = 5;

    sortArray(arr, size);

    printf("Mang sau khi sap xep: ");
    for(int i = 0; i < size; i++){
        printf("%d ", *(arr + i));
    }

    return 0;
}

