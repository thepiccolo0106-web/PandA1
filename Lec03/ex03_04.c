// PandA1 第2回 課題
// 4321999 理科 大（りか まさる）
// 配列の例：文字列

#include <stdio.h>
#include <string.h> // 文字列に関するヘッダーファイル

typedef char String[1024];

int main(void)
{
    int len;
    String msg = "PandA1"; // いろいろな文字列に変えてみましょう

    len = strlen(msg);

    printf("文字列の長さ：%d \n", len);
    printf("char配列： %s \n", msg);

    printf("一文字ずつ：\n");
    int i;
    for (/* 文字を逆順に出力できるようにしましょう */)
    {
        printf("    %d番目の文字： %c\n", i+1, msg[i]);
    }

    return 0;
}
