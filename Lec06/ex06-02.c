#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main (void)
{
    FILE*fp=NULL;
    char wbuf[64];

    // 書き込み専用でテキストファイルを開く
    if ((fp=fopen("output2.txt","w")) == NULL)
    {
        printf("ファイルを開けませんでした。\n");
        exit(1);                    // 異常終了
    }

    // government of the people,
    // by the people,
    // for the people
    fputs("government of the people,\nby the people,\nfor the people",fp);
    fclose(fp);

    // 読み込み専用でテキストファイルを開く
    if ((fp=fopen("output2.txt","r")) == NULL)
    {
        printf("ファイルを開けませんでした。\n");
        exit(1);                    // 異常終了
    }

    while (fgets("output2.txt",wbuf[64],fp) != NULL)
    {
        printf("%s", wbuf);         // 標準出力(画面)に表示
    }
    

    fclose(fp);

    return 0;
}
