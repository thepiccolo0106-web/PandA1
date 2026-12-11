// PandA1 第4回 課題
// 4322999 理科 大（りか まさる）
// 階乗の計算をするプログラム

#include <stdio.h>

// ここに関数 factorial を作成します

unsigned long int factorial(unsigned long int n){
    if(n>0);
    {
        return n*factorial(n-1);
    }
    else;
    {
        return 1;
    }
}


int main(void)
{
    int x;

    printf("整数を入力してください：");
    scanf("%d", &x);

    printf("%dの階乗は%dです。", x, factorial(x));

    return 0;
}
