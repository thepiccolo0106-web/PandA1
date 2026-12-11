#include<stdio.h>
#include "sorts.h"

void createRand(int arr[], int size);

int main(void) {
    int arr[5];
    createRand(arr, 5);

    printf("乱数: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    sortAscending(arr, 5);

    printf("昇順ソート: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}