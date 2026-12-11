// Panda1 演習5-3
// 2つの数値の値を入れ替える関数 Swap

#include <stdio.h>

// void Swap(int* x, int* y); //関数の型を説明（「プロトタイプ宣言」と呼びます）。中身はmain文の後で作成。
void Swap(int x, int y); // これだとうまく動かない

int main(void){
    int  x;
    int  y;

    printf("xを整数で入力してください：");
    scanf("%d", &x);
    printf("yを整数で入力してください：");
    scanf("%d", &y);

    printf("交換前: x = %d, y = %d\n", x, y);

//    Swap(&x, &y);
    Swap(x, y);
    printf("交換後: x = %d, y = %d\n", x, y);

//    Swap(&x, &y);
    Swap(x, y);
    printf("再交換後: x = %d, y = %d\n", x, y);

    return 0;
}

// void Swap(int* x, int* y){
void Swap(int x, int y){
    int  tmp;

    tmp = x;
    x = y;
    y = tmp;

//    tmp = *x;
//    *x = *y;
//    *y = tmp;

}
