#include<stdio.h>
#include <stdlib.h>
#include <stdbool.h>

void knapzack(int lev, int num, int weight_lim, int *ans_val, int *ans_com, int *weight, int *val, int *com);
double calculateUpperBound(int lev, int num, int weight_lim, int *weight, int *val, int *com);

int main(int argc, char *argv[]){
    FILE *fp;
    if (argc == 2) {
        if ((fp = fopen(argv[1], "r")) == NULL) {
            printf("input file open error");
            exit(EXIT_FAILURE);
        }
    } else {
        printf("the number of the argument is incorrect.");
        exit(EXIT_FAILURE);
    }
    printf("infut file: %s\n", argv[1]);

    int num;
    int weight_lim;
    fscanf(fp, "%d%d", &num, &weight_lim);

    int ans_val = 0;
    int *ans_com;
    int *val;
    int *weight;
    int *com;
    ans_com = (int *)malloc(sizeof(int) * num);
    weight = (int *)malloc(sizeof(int) * num);
    val = (int *)malloc(sizeof(int) * num);
    com = (int *)malloc(sizeof(int) * num);
    for (int i = 0; i < num; i++) {
        fscanf(fp, "%d%d", &weight[i], &val[i]);
        com[i] = 0;
    }
    com[0] = 1; /* 根から始める */

    knapzack(0, num, weight_lim, &ans_val, ans_com, weight, val, com);
    
    /* 解の候補として記録されている荷物の集合を出力 */
    printf("value:\t\t%d\ncombination:\t", ans_val);
    for (int i_com = 0; i_com < num; i_com++) {
        printf("%d", ans_com[i_com]);
    }
    printf("\n");
    fclose(fp);
    free(ans_com);
    free(weight);
    free(val);
    free(com);
}

/* 上界値を計算する関数 */
double calculateUpperBound(int lev, int num, int weight_lim, int *weight, int *val, int *com){
    int current_weight = 0;
    double current_val = 0;
    
    /* 既に選択した品物の重さと値を計算 */
    for (int i = 0; i < lev; i++) {
        current_weight += weight[i] * com[i];
        current_val += val[i] * com[i];
    }

    /* 残り容量 */
    int remain = weight_lim - current_weight;

    /* 未選択品の「価値/重さ」の最大値を求める */
    /*  考えてみましょう */
    /* ub = v + (c - w) * max_density */
    return /*  考えてみましょう */
}

void knapzack(int lev, int num, int weight_lim, int *ans_val, int *ans_com, int *weight, int *val, int *com){
    int sack_weight = 0;
    int sack_val = 0;
    double upper = 0;
    
    bool isleaf = (lev == num); /* 列挙木の葉に相当するか判断 */
    if (isleaf){
        for (int i_list = 0; i_list < num; i_list++) {
            sack_weight += weight[i_list] * com[i_list];
            sack_val += val[i_list] * com[i_list];
        }
        if ((sack_weight <= weight_lim) && (*ans_val < sack_val)) { 
            printf("update\n"); /* 解の候補として記録 */
            for (int i_com = 0; i_com < num; i_com++) {
                printf("%d", com[i_com]);
            }
            printf(":sack_weight:%d, sack_val:%d", sack_weight, sack_val);
            printf("\n");
            *ans_val = sack_val;
            for (int i_com = 0; i_com < num; i_com++) {
                ans_com[i_com] = com[i_com];
            }
        }
    }

    else { /* 列挙木の内部節点に相当する場合の処理 */
        for (int i_list = 0; i_list < num; i_list++) {
            sack_weight += weight[i_list] * com[i_list];
            sack_val += val[i_list] * com[i_list];
        }
        // bool isoverweight = /* 考えてみましょう */
        /* 枝刈り条件(A)が成り立たない */
        if (!isoverweight) {
            /* 枝刈り条件(B)が成り立たつ */
            // if (/* 考えてみましょう */) {
                printf("update\n"); /* 解の候補として記録 */
                for (int i_com = 0; i_com < num; i_com++) {
                    printf("%d", com[i_com]);
                }
                printf(":sack_weight:%d, sack_val:%d", sack_weight, sack_val);
                printf("\n");
                *ans_val = sack_val;
                for (int i_com = 0; i_com < num; i_com++) {
                    ans_com[i_com] = com[i_com];
                }
            }
        /* 枝刈り条件(C)が成り立たない場合のみ探索継続 */
        upper = calculateUpperBound(lev, num, weight_lim, weight, val, com);
        if (*ans_val < upper) {
            com[lev] = 1;
            knapzack(lev + 1, num, weight_lim, ans_val, ans_com, weight, val, com);
            com[lev] = 0;
            knapzack(lev + 1, num, weight_lim, ans_val, ans_com, weight, val, com);
        }
        }
    }
}
