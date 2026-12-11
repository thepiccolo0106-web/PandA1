// PandA1 第9講 演習 myrand.c
// 指定した長さの整数乱数（重複なし）を発生させてファイルに書き出すプログラム(Fisher-Yates法)
// （実行方法）> myrand 乱数の長さ
//
// 山口
//
// alt + shift + f で整形

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <limits.h>

int main(int argc, char *argv[])
{
    int *the_list;
    int list_length;
    int i, j, temp;

    FILE *fp;

    // 出力ファイル名を作る
    char *fname = "randdata.txt"; // 乱数の入ったリストのファイル名（出力）

    // 出力ファイルを開く
    if ((fp = fopen(fname, "w")) == NULL)
    {
        printf("file open error: %s, stop.\n", *fname);
        exit(EXIT_FAILURE); // EXIT_FAILURE は，stdlib.h で定義されている定数（=1)
    }

    // コマンドライン引数から乱数列の長さを得る
    if (argc <= 2)
    {
        list_length = atoi(argv[1]); // 文字列を数値に変換する

        if (list_length < 1 || list_length > INT_MAX)
        {
            printf("the list length is not correct. stop.\n");
            exit(EXIT_FAILURE); // EXIT_FAILURE は，stdlib.h で定義されている定数（=1)
        }
    }
    else
    {
        printf("too many arguments, stop.\n");
        exit(EXIT_FAILURE); // EXIT_FAILURE は，stdlib.h で定義されている定数（=1)
    }

    printf("output file: %s\n", fname);
    printf("list length of random number: %d\n", list_length);

    // 乱数列を作る(Fisher-Yates法)。単にrand関数を使うのではない。
    the_list = (int *)malloc(list_length * sizeof(int));

    time_t randseed = time(NULL); // 現在時刻（1970年1月1日の0時0分0秒からの秒数）取得
    srand(randseed);

    for (i = 0; i < list_length; i++)
        the_list[i] = i;

    for (i = list_length-1; i > 0; i--){
        j = rand() %(i+1);
        temp = the_list[i];
        the_list[i] = the_list[j] ;
        the_list[j] = temp;
    }

    for (i = 0; i < list_length; i++)
        fprintf(fp, "%d\n", the_list[i]);

    free(the_list); // 必ず行う
    fclose(fp);     // 必ず行う

    return EXIT_SUCCESS; // EXIT_SUCCESS は，stdlib.h で定義されている定数（=0）
}
