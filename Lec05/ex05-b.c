// 演習5-4
// 配列の大きさがあらかじめ決まっていないプログラム

#include <stdio.h>
#include <stdlib.h> // 乱数，ヒープメモリ確保の関数の情報が入っている
#include <time.h> // 時刻を利用する関数の情報が入っている

int main(void){
    int* vect2;
    int the_num;
    unsigned int seed; // 乱数の種

    seed = (unsigned int)time(NULL); // 時刻関数からの値を乱数の種とする
    srand(seed);  // 乱数の種をセットする

    printf("Input the size of the vector: ");
    scanf("%d", &the_num);

    vect2 = (int *)malloc(sizeof(int) * the_num); // メモリを確保する

    for(int i=0; i < the_num; i++){
        vect2[i] = rand();
    }

    for(int i=0; i < the_num; i++){
        printf("i=%d, addr of vect2=%ld, vect2=%d\n", i, &(vect2[i]), vect2[i]);
    }

    free(vect2); // 必ずメモリは開放すること！！やってないと著しく減点
    vect2 = NULL ; // アクセスさせないようにする

    return 0;
}
