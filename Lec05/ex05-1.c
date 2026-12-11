// PandA1 演習5-1

#include <stdio.h>

int main(void)
{
    char c;
    int i;
    float f;
    double d;

    printf("(1) 様々な型のサイズを確認しよう\n");
    printf("char   c: %d byte\n"
           "int    i: %d byte\n"
           "float  f: %d byte\n"
           "double d: %d byte\n",
           sizeof(c), sizeof(i), sizeof(f), sizeof(d));

    printf("(2) 変数のポインタ（アドレス）を確認しよう\n");
    printf("char    cのアドレス: %p\n"
           "int     iのアドレス: %p\n"
           "float   fのアドレス: %p\n"
           "double  dのアドレス: %p\n",
           &c, &i, &f, &d);

    return 0;
}
