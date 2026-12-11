#include <stdio.h>
#include <stdlib.h>

typedef struct 
{
    char name[16];
    int height;
    double sight;
} Csv;

int main (void)
{
    FILE* fp = NULL;                //! ファイル構造体のポインタを宣言し、NULLで初期化
    char filename[] = "data.csv";

    // データの準備
    Csv data[3] = 
    {
        {"Kaitou", 180, 1.5},
        {"Misaki", 173, 0.6},
        {"Akagi",  161, 1.0}
    };

    // 書き込み専用でテキストファイルを開く
    if ((fp = fopen(filename, "w")) == NULL)
    {
        printf("ファイルを開けませんでした。\n");
        exit(1);                    // 異常終了
    }

    for (int i = 0; i < 3; i++)
    {
        int cn = fprintf(fp,"%s,%d,%4.2f\n",data[i].name,data[i].height,data[i].sight);
        // csvファイルの各行に，name, height, sightが並ぶようにする
        // 書き込んだ文字数をcnに代入する

        if (cn < 0)
        {
            printf("書き込みに失敗しました\n");
            fclose(fp);
            exit(1);
        }
        else
        {
            printf("%sさん : %d文字を書き込みました\n", data[i].name, cn);
        }
        
    }

    fclose(fp);

    return 0;
}
