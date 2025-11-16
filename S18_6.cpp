#include <stdio.h>

int findElement(int *arr, int size, int value){
    for(int i = 0; i < size; i++){
        if(*(arr + i) == value){
            return i;  
        }
    }
    return -1;
}

int main(){
    int arr[] = {5, 8, 12, 20, 7};
    int size = 5;

    int pos = findElement(arr, size, 20);

    if(pos != -1)
        printf("Tim thay gia tri tai vi tri: %d\n", pos);
    else
        printf("Khong tim thay gia tri\n");

    return 0;
}

