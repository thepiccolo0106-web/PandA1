// PandA1 第2回 課題_間違えているプログラムです。修正してください。
// 4322999 理科 大（りか まさる）
// 与えれらた数列の要素が素数であるかを判定する
// Shift + Alt + f でプログラムが整形されます

#include <stdio.h>
#include <math.h>
#include <stdlib.h> // 関数exit()のためのヘッダファイルです
#include <float.h>  // 浮動小数点型 float と double に関する定数のためのヘッダーファイルです

int main(void)
{
    FILE *fp;    // ファイルポインタの宣言
    int the_val; // ファイルから読み込む数値
    int i, j;
    int flag_prime_num;      // 素数かどうかを示すフラグ
    const int PRIME_YES = 1; // flag_prime_numの意味，素数である
    const int PRIME_NO = 0;  // flag_prime_numの意味，素数でない

    fp = fopen("nums.csv", "r"); // ファイルを読み取り専用として開く
    if (fp == NULL)
    {
        printf("ファイルが開けませんでした。\n");
        exit(1); // 開けなければ異常終了（1を返す）
    }

    i = 0;
    while (fscanf(fp, "%d", &the_val) != EOF)
    { // ファイルの最後（EOF）まで値を一つずつ読み込む
        i++;
        flag_prime_num = PRIME_YES;

        if (the_val <=1)
        { 
            printf("%d番目の数値%dは，素数ではありません。\n", i, the_val);
            flag_prime_num = PRIME_NO;
        }
        else
        { // 2以上の数字の素数判定をする
            for (j=2;j<=the_val/2;j++)
            {
                if ((the_val % j) == 0) // 「%」は余りを求める演算子です。
                {
                    printf("%d番目の数値%dは，素数ではありません。", i, the_val);
                    printf("%dで割れます。\n", j);
                    flag_prime_num = PRIME_NO;
                    break;
                }
            }
        }

        /* ここに制御文「素数だったらそれを表示する」  */
        if (flag_prime_num==PRIME_YES)
        {
            printf("%d番目の数値%dは，素数です。\n", i, the_val);
        }
    }

    fclose(fp);

    return 0;
}

// このプログラムでは，ファイル名が固定（ソースファイルに書き込んでいる）ですが，
// のちにプログラム実行時（コンパイル後）にファイル名を指定する方法も学びます