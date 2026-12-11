#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void createRand(int arr[], int size){
    srand(time(NULL));
    for(int i=0;i<size;i++){
        arr[i]=rand()%size;
    }
}