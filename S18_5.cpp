#include <stdio.h>

void updateElement(int *arr, int size, int pos, int newValue){
    if(pos < 0 || pos >= size){
        printf("Vi tri khong hop le!\n");
        return;
    }
    *(arr + pos) = newValue; 
}

int main(){
    int arr[5] = {10, 20, 30, 40, 50};
    int size = 5;

    updateElement(arr, size, 2, 999); 

    printf("Mang sau khi cap nhat: ");
    for(int i = 0; i < size; i++){
        printf("%d ", *(arr + i));  
    }

    return 0;
}

