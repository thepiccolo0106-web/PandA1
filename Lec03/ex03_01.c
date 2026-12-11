// PandA1 第3回 構造体の例
// 位置ベクトル2点（x,yの2次元）の値を表示

#include <stdio.h>

int main(void)
{
    typedef struct
    {
        float lat; // 緯度 latitude
        float lon; // 経度 longitude
    } GEOCOORDINATE;

    GEOCOORDINATE p0 = {35.7717883, 139.8608506}; // 葛飾キャンパス
    GEOCOORDINATE p1 = {35.6998313, 139.7388655}; // 神楽坂キャンパス

    printf("p0: x=%.3f, y=%.3f\n", p0.lat, p0.lon);
    printf("p1: x=%.3f, y=%.3f\n", p1.lat, p1.lon);

    return 0;
}    