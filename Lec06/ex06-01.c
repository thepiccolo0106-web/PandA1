#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main (void)
{
    FILE* fp = NULL;                //! ファイル構造体のポインタを宣言し、NULLで初期化
    char text[] = "PandA1";       //! 書き込む文字
    int len = strlen(text);         //! 書き込む文字の長さ
    int ch;

    // 書き込み専用でテキストファイル
    if ((fp = fopen("output.txt", "w")) == NULL)
    {
        printf("ファイルを開けませんでした。\n");
        exit(1);                    // 異常終了
    }

    for (int i = 0; i < len; i++)
    {
     fputc(text[i], fp);  
    }
    
    fclose(fp);

    // 読み込み専用でテキストファイルを開く
    if ((fp = fopen("output.txt", "r")) == NULL)
    {
        printf("ファイルを開けませんでした。\n");
        exit(1);                    // 異常終了
    }

    while ((ch=fgetc(fp)) != EOF)
    {
        putchar((char)ch);          // 標準出力(画面)に表示
    }

    fclose(fp);
    return 0;
}
