// PandA1 第3回 配列の例
// 3つの整数の値を入力して，5倍して出力
#include <stdio.h>
#define N 3

int main(void)
{
    int price[N];
    int sum = 0, i;  

    for(i=0; i<N; i++){
        printf("Input price (item #%d): ", i);
        scanf("%d", &(price[i]));
    }

    for(i=0; i<N; i++) sum += 5*price[i];

    printf("Sum: %d\n", sum);

    return 0;
}    