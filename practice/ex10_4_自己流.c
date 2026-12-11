#include <stdio.h>

#define ADD(X,Y) X+Y

int main(void)
{
  int x,y;
  scanf("%d,%d",&x,&y);
  printf("%d\n", ADD(x, y));

  printf("%d\n", ADD(x, y)*2);

  return 0;
}
