// PandA1 第3回 演習 ex03_03
// 4321999 理科 大（りか まさる）
// 配列の例

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define N 32768

int main(void)
{
    FILE* fp;
    float tmp;
    float the_val[N];
    int num_val = 0;
    int tail = 5;
    int i;

    fp = fopen("JEPXspot2019.csv", "r");
    if(fp == NULL){
        printf("ファイルが開けませんでした。\n");
        exit(1); // 開けなければ異常終了（1を返す）
    }

    while (fscanf(fp, "%f", &tmp) != EOF){
        num_val++ ;
        the_val[num_val] = tmp; 
    }
 
    printf("最後から%dつの値を取り出す\n", tail);
    for(i=num_val-1; i>num_val-1-tail; i--){
        printf("%d 番目の値：%6.2f\n",i);
    }

    fclose(fp);

    return 0;
}
