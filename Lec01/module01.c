//module.c
#include <stdio.h>

void add(int x, int y)
{
int ans=x+y;
printf("%d+%d=%d\n",x,y,ans);
}
int main(void)
{
int x=100;
int y=50;
add(x,y);
return 0;
}