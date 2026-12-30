#include <stdio.h>

int main() {
  int i,n;
  
  int s=0;

  for(i=0;i<=1000 && i>=1;i++)
    {
      scanf("%d",&n);
    }
  for(i = 0;i <= n;i++);
  {
    s = s + i;
  }
  printf("%d",s);
  return 0;
}