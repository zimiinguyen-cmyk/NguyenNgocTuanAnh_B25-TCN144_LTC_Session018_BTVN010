#include <stdio.h>

void deleteElement(int arr[], int *size, int position) {
    if(position < 0 || position >= *size) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for(int i = position; i < *size - 1; i++) {
        arr[i] = arr[i + 1];
    }

    (*size)--;
}

int main() {
    int arr[100] = {10, 20, 30, 40, 50};
    int size = 5;

    int position = 2;

    deleteElement(arr, &size, position);

    printf("Mang sau khi xoa: ");
    for(int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
