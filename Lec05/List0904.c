#include <stdio.h>

int main(void)
{
    int a = 70;
    printf("変数aには%dが入っています。\n", a);
    printf("変数aのアドレス(アドレス演算子によるアクセス)： %p\n", &a);

    int* addrA = &a;
    printf("変数aのアドレス(ポインタ変数によるアクセス)： %p\n", addrA);
    printf("%p番地に格納されている情報： %d\n", addrA, *addrA);

    return 0;
}

// （出所）リスト9－4：アドレスから情報を取り出す（int*型）（中山(2018)）を改変
