#include <stdio.h>
#include <stdlib.h>

#define SIZE 10

void createRand(int arr[], int size){
    for(int i=0; i<size; i++){
        arr[i]=rand()%100;
    }
}