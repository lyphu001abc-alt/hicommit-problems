#include <stdio.h>

int main() {
  int i,n;
  int s=0;
  
  scanf("%d",&n);
  for(i = 0;i <= n;i++);
  {
    s = s + i;
  }
  printf("%d",s);
  return 0;
}