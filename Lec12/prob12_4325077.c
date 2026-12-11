#include<stdio.h>
#define N 3
#define MAX_NUM 10


int find_max_dp(int num_list[N]){
    int tmp_choice, tmp_not_choice;
    int table[N][MAX_NUM+1];

    for(int j=0; j<=MAX_NUM; j+=1){
        if(num_list[0]>j){
            table[0][j]=0;
        }
        else{
            table[0][j]=num_list[0];
        }
    }

    for(int i=0; i<N; i+=1){
        for(int j; j<=MAX_NUM; j+=1){
            tmp_not_choice=table[i-1][j];
            if(num_list[i]>j){
                table[i][j]=tmp_not_choice;
            }
            else{
                tmp_choice=table[i-1][j-num_list[i]]+num_list[i];
                if(tmp_choice>=table[i-1][j]){
                    table[i][j]=tmp_choice;
                }
                else{
                    table[i][j]=tmp_not_choice;
                }
            }
        }
    }

    return table[N-1][MAX_NUM];
}

int main(){
    FILE*fp;
    fp=fopen(PandA1_4325077.txt,"r");
    if (fp == NULL) {
        perror("ファイルを開けませんでした");
        return EXIT_FAILURE;
    }

    int num_list[N]={2,4,6};

    int answer=find_max_dp(num_list,0,MAX_NUM);
    printf("組合せ%2dのとき、3枚のカードで作れる数字の最大値は%2dである。\n",MAX_NUM,ans);

    return 0;
}