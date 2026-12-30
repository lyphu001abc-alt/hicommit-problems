#include <stdio.h>

int main() {

  int x,k;
  for(int i=0;i <= 1000 && i >= -1000;i++)
  {
    if(k >= 0 && k <= 1000)
      {
        scanf("%d%d",&x,&k);
      }
    x = x + k;
  }
  printf("%d",&x);
  return 0;
}