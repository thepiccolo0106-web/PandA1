#include <stdio.h>

void funcA(int x)
{
    x = 100;      // 変数を書き換える
}

void funcB(int x[3])
{
    x[0] = 100;   // 配列の先頭を書き換える
}

int main(void)
{
    int a = 5;
    int b[3];
    b[0] = 5;

    funcA(a);
    funcB(b);

    printf("a=%d, b[0]=%d\n", a, b[0]);
    return 0;
}

// （出所）リスト10－1：配列と関数の組み合わせが生み出すトラブル（中山(2018)）
