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

        /* ここに制御文「the_val が1以下である」 */
        { // 1以下の数字は素数ではない
            printf("/* ここにプレースホルダー */番目の数値/* ここにプレースホルダー */は，素数ではありません。\n", i, the_val);
            flag_prime_num = PRIME_NO;
        }
        /* ここに制御文「それ以外」  */
        { // 2以上の数字の素数判定をする
            /* ここに制御文  j が2から始まり，the_val/2 と以下である限り jを1つずつ増やしていく */
            {
                if ((the_val % j) == 0) // 「%」は余りを求める演算子です。
                {
                    printf("/* ここにプレースホルダー */番目の数値/* ここにプレースホルダー */は，素数ではありません。", i, the_val);
                    printf("%dで割れます。\n", j);
                    flag_prime_num = PRIME_NO;
                    break;
                }
            }
        }

        /* ここに制御文「素数だったらそれを表示する」  */
        {
            printf("/* ここにプレースホルダー */番目の数値/* ここにプレースホルダー */は，素数です。\n", i, the_val);
        }
    }

    fclose(fp);

    return 0;
}

// このプログラムでは，ファイル名が固定（ソースファイルに書き込んでいる）ですが，
// のちにプログラム実行時（コンパイル後）にファイル名を指定する方法も学びます