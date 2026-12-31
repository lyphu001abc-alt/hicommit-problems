#include <stdio.h>
  
long int max3(int a, int b, int c)
{
  long int max = a;
  if(b > max)
  {
    max = b;
  }
  else if(c > max)
  {
    max = c;
  }
    
  return max;
}
int main() {
  int a,b,c;
  a = a >= -1000 && a <= 1000;
  b = b >= -1000 && b <= 1000;
  c = c >= -1000 && c <= 1000;
  
  scanf("%d %d %d",&a,&b,&c);
  printf("%ld",max3(a,b,c));
  
  return 0;
}