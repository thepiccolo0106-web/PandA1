#include <stdio.h>
#include <stdlib.h>

// 部分和を再帰アルゴリズムによって求める関数
void BT_subsetsum(int level, int n, int* x, int* y, int s)
{
    printf("BT_subsetsum level: %d\n", level);
    if (level > n) {
        sum=0;
        for(i=1; i<=n; i++){sum=sum+y[i]*x[i];}
        
        if(sum == s)
        // (y[1], ..., y[n])として解を表示，アルゴリズムを終了
        {
            printf("解：(");
            for (int i=1; i<n; i=i+1){ printf("%d, ",y[i]); }
            printf("%d", y[n]); printf(")\n");
            free(x); free(y);
            exit(EXIT_SUCCESS);
        }
    }

    else {
        y[level]=0; BT_subsetsum(level+1);
        y[level]=1; BT_subsetsum(level+1);
    }

    if (level == 1)
    {
        printf("sに等しい選び方は存在しません");
        free(x); free(y);
        exit(EXIT_FAILURE);
    }

}

void main()
{
    // 入力の個数を与える
    int n = 0;
    printf("nを入力してください：");
    scanf("%d", &n);

    // 入力の個数に応じた配列を準備する
    int* X = NULL;
    X = (int*)malloc(((n+1) * sizeof(int)));
    for(int i = 1; i <= n; i=i+1)
    {
        printf("X[%d]を入力してください：", i);
        scanf("%d", &X[i]);
    }

    // 解を格納する配列を準備する
    int* Y = NULL;
    Y = (int*)malloc(((n+1) * sizeof(int)));

    int sum = 0;
    printf("sを入力してください：");
    scanf("%d", &sum);

    // 部分和問題を解く関数の呼び出し
    BT_subsetsum(1, n, X, Y, sum);
}
