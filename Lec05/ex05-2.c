// PandA1 演習5-2
#include <stdio.h>

int main(void)
{
    int a;
    int b;  // 普通の変数

    int* p;
    int* q; // ポインタ変数

    a = 1;
    b = 2;

    // a, b, p, q の値を表示
    printf(" a: %8d,  b: %8d,  p: %8p,  q: %8p\n", a, b, p, q);

    // a, b, p, q のアドレスを表示
    printf("&a: %8p, &b: %8p, &p: %8p, &q: %8p\n", &a, &b, &p, &q);

    p = &a;      // a のアドレスを p に代入
    q = &b;      // b のアドレスを q に代入
    *p = 3;      // p が指す場所にある変数（すなわち a）に 3 を代入
    *q = *p + 2; // q が指す場所にある変数（すなわち b）に，
                 // p が指す場所にある変数（すなわち a）の値＋２を代入

    // a, b, p, q の値を表示
    printf(" a: %8d,  b: %8d,  p: %8p,  q: %8p\n", a, b, p, q);

    // p, q
    printf("*p: %8d, *q: %8d\n", *p, *q);

    return 0;
}

