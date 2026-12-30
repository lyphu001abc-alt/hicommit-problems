#include <stdio.h>

int main() {
  int a ,b;
  int c;
  
  
  
  for(int i = 0;i <= 1000 && i >= -1000;i++)
  {
    scanf("%d%d",&a,&b);
    c = a - b;
  }
  printf("%d", c);
  return 0;
}