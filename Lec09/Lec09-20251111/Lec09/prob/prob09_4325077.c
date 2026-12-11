// PandA1 第8講 演習+課題 prob09.c
// 乱数の入ったファイルを与えると昇順ソートをして，時間を標準出力に出力し，ソート結果をファイルに出力するプログラム
// （実行方法）> prob09 入力ファイル名 出力ファイル名
// 例） prob09 randdata.txt sortdata.txt
//
// ライブラリに入っている qsort と，山口が自分で書いた挿入ソートのプログラムがすでに書いてあります。
// 課題ではマージソートのプログラムを書き足してください。
//
// 山口
//
// alt + shift + f で整形

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <limits.h>

int mycomp(const void *a, const void *b); // 比較用の関数。qsort()で使用する。

// void mergesort(int *list, int left_index, int right_index);
// void merge(int *list, int left_index, int mid_index, int right_index);
void insertionsort(int *list, int list_length);

int main(int argc, char *argv[])
{
    int *the_list;
    int *test_list1;
    //    int *test_list2;  // マージソートはご自身で書いてください。
    int *test_list3;
    int list_length;
    int i, j, temp;

    FILE *inputfp;
    FILE *outputfp;

    // コマンドライン引数から入力ファイル名と出力ファイル名を取得し，ファイルを開く
    if (argc == 3)
    {
        if ((inputfp = fopen(argv[1], "r")) == NULL)
        {
            printf("input file open error: %s, stop.\n", argv[1]);
            exit(EXIT_FAILURE); // EXIT_FAILURE は，stdlib.h で定義されている定数（=1)
        }
        if ((outputfp = fopen(argv[2], "w")) == NULL)
        {
            printf("output file open error: %s, stop.\n", argv[2]);
            exit(EXIT_FAILURE); // EXIT_FAILURE は，stdlib.h で定義されている定数（=1)
        }
    }
    else
    {
        printf("the number of arguments is not correct. stop.\n");
        exit(EXIT_FAILURE); // EXIT_FAILURE は，stdlib.h で定義されている定数（=1)
    }

    printf("input file: %s\n", argv[1]);
    printf("output file: %s\n", argv[2]);

    // 乱数列を読み込む
    list_length = 0;
    while (fscanf(inputfp, "%d", &temp) != EOF)
        list_length++;

    fseek(inputfp, 0, SEEK_SET); // SEEK_SET はstdio.h で定義されているファイルの先頭を表す定数（=0）

    the_list = (int *)malloc(list_length * sizeof(int));
    test_list1 = (int *)malloc(list_length * sizeof(int));
    //    test_list2 = (int *)malloc(list_length * sizeof(int));  // マージソートの結果を保持する変数
    test_list3 = (int *)malloc(list_length * sizeof(int));

    for (int i = 0; i < list_length; i++)
    {
        fscanf(inputfp, "%d", &(the_list[i]));
    }

    memcpy((void *)test_list1, (void *)the_list, list_length * sizeof(int));
    //    memcpy((void *)test_list2, (void *)the_list, list_length * sizeof(int));
    memcpy((void *)test_list3, (void *)the_list, list_length * sizeof(int));

    clock_t start_clock, end_clock;

    // 1つ目のソート：クイックソート（C言語の関数として用意されています）
    start_clock = clock();
    qsort(test_list1, list_length, sizeof(int), mycomp);
    end_clock = clock();
    printf("exec. time, sort1: %f sec.\n", (double)(end_clock - start_clock) / CLOCKS_PER_SEC); // 実行時間を標準出力に表示

    // 2つ目のソート：マージソートを書きなさい
    //    start_clock = clock();
    /* ***** ここにマージソートのプログラムを書く ***** */
    //    end_clock = clock();
    //    printf("exec. time, sort2: %f sec.\n", (double)(end_clock - start_clock) / CLOCKS_PER_SEC); // 実行時間を標準出力に表示

    // 3つ目のソート：挿入ソートの例を示します
    start_clock = clock();
    insertionsort(test_list3, list_length);
    end_clock = clock();
    printf("exec. time, sort3: %f sec.\n", (double)(end_clock - start_clock) / CLOCKS_PER_SEC); // 実行時間を標準出力に表示

    // ソート結果の出力
    for (i = 0; i < list_length; i++)
        //        fprintf(outputfp, "%d, %d, %d, %d\n", the_list[i], test_list1[i], test_list2[i], test_list3[i]);
        fprintf(outputfp, "%d, %d, %d\n", the_list[i], test_list1[i], test_list3[i]);

    // 必ず行うメモリの開放とファイルを閉じる
    free(the_list);
    free(test_list1);
    //    free(test_list2);
    free(test_list3);
    fclose(inputfp);
    fclose(outputfp);

    return EXIT_SUCCESS; // EXIT_SUCCESS は，stdlib.h で定義されている定数（=0）
}

int mycomp(const void *a, const void *b)
{
    return *(int *)a - *(int *)b;
}

/* マージソートの関数ここから
void mergesort(int *list, int left_index, int right_index)
{
    if(left_index<right_index)
    {
     int mid_index=(left_index+right_index)/2;
     mergesort(list,left_index,mid_index);
     mergesort(list,mid_index+1,right_index);
     merge(list,left_index,mid_index,right_index);
    }
}

void merge(int *list, int left_index, int mid_index, int right_index)
{
    int n1=mid_index-left_index+1;
    int n2=right_index-mid_index;
    
    int*L=(int*)malloc(n1*sizeof(int));
    int*R=(int*)malloc(n2*sizeof(int));

    for(int i=0;i<n1;i++)
        L[i]=list[left_index+i];
    for(int j=0;j<n2;j++)
        R[j]=list[mid_index+1+j];

    int i=0,j=0,k=left_index;
    while (i<n1 && j<n2)
    {
        if(L[i]<=R[j])
            list[k++]=L[i++];
        else
            list[k++]=R[j++];
    }
    while(i<n1)
        list[k++]=L[i++];
    while(j<n2)
        list[k++]=R[j++];

    free(L);
    free(R);

}
マージソートの関数ここまで */

void insertionsort(int *list, int list_length)
{
    int i, j;
    int temp;

    for (i = 1; i < list_length; i++)
    {
        temp = list[i];

        if (list[i - 1] > temp)
        {
            j = i;
            do
            {
                list[j] = list[j - 1];
                j--;
            } while (j > 0 && list[j - 1] > temp);

            list[j] = temp;
        }
    }
}
