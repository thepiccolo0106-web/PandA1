// 演習5-3
// 配列の大きさがあらかじめ決まっているプログラム

#include <stdio.h>
#include <stdlib.h> // 乱数の関数の情報が入っている
#include <time.h> // 時刻を利用する関数の情報が入っている

#define THE_NUM 20 // 左の文字列を右の文字列に機械的に置き換える

int main(void){
    int vect1[THE_NUM];
    unsigned int seed; // 乱数の種

    seed = (unsigned int)time(NULL); // 時刻関数からの値を乱数の種とする
    srand(seed);  // 乱数の種をセットする
    
    for(int i=0; i < THE_NUM; i++){
        vect1[i] = rand();
    }

    for(int i=0; i < THE_NUM; i++){
        printf("i=%d, mat1=%d\n", i, vect1[i]);
    }

    return 0;
}
