// PandA1 第8回 課題
// 2分探索法で値を検索する
//
// alt + shift + f で整形

#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

int binary_search(int target, int *list, int left_index, int right_index); // 再帰関数

int main(int argc, char *argv[])
{
    FILE *fp;
    const char *fname = "num_list.txt"; // 数値の入ったリストです
    int *the_list; // この変数に数値を取り込みます
    int num_temp_new, num_temp_old;
    int target_num; // この値を探します
    int target_index;
    int list_length; // 入力ファイルの長さ

    if (argc == 1)
    {
        if ((fp = fopen(fname, "r")) == NULL)
        {
            printf("no input file is designated. stop.\n");
            exit(EXIT_FAILURE); // EXIT_FAILURE は，stdlib.h で定義されている定数（=1)
        }
    }
    else if ((fp = fopen(argv[1], "r")) == NULL) // 余裕のある人は，この文の意味を調べてみましょう
    {
        printf("file open error: %s, stop.\n", argv[1]);
        exit(EXIT_FAILURE);
    }

    // 入力ファイルの長さを数える
    list_length = 0;
    num_temp_old = INT_MIN;
    while (fscanf(fp, "%d", &num_temp_new) != EOF)
    {
        if (num_temp_new <= num_temp_old) // 入力ファイルのデータが昇順に並んでいなかったら停止する
        {
            printf("input file is not sorted. exit.\n");
            exit(EXIT_FAILURE);
        }
        list_length++;
        num_temp_old = num_temp_new;
    }

    fseek(fp, 0, SEEK_SET); // SEEK_SET はstdio.h で定義されているファイルの先頭を表す定数（=0）

    the_list = (int *)malloc(list_length * sizeof(int));

    for (int i = 0; i < list_length; i++)
    {
        fscanf(fp, "%d", &(the_list[i]));
    }

    printf("input the number should be searched for: ");
    scanf("%d", &target_num);
    printf("\n");

    target_index = binary_search(target_num, the_list, 0, list_length-1);

    printf("The target data is at %d th.\n", target_index+1);

    free(the_list); // 必ず行う
    fclose(fp);     // 必ず行う

    return EXIT_SUCCESS; // EXIT_SUCCESS は，stdlib.h で定義されている定数（=0）
}

int binary_search(int target, int *list, int left_index, int right_index)
{
    int mid_index;

    mid_index = (left_index+right_index)/2; // C言語の整数の割り算は切り捨てです

    printf("関数が呼び出された： ターゲット %d, 真ん中の値 %d, 左側インデックス %d, 真ん中インデックス %d, 右側インデックス %d\n", target, list[mid_index], left_index, mid_index, right_index);

    printf("push Enter Key to proceed.\n");
    getchar(); // なにか入力されるまで一時停止

    if (list[mid_index] < target)
    {
        printf("リストの中心がターゲットより小さい\n");
        if (left_index == right_index)
            return -1;
        mid_index = binary_search(target, list,mid_index+1,right_index);
    }
    else if (list[mid_index] > target)
    {
        printf("リストの中心がターゲットより大きい\n");
        if (left_index == right_index)
            return -1;
        mid_index = binary_search(target, list, left_index, mid_index-1);
    }

    printf("mid_index: %d\n", mid_index);
    return mid_index;
}
