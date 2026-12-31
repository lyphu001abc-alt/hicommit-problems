#include <stdio.h>
  
int max3(int a, int b, int c)
{
    int max;
    if(a > b)
    {
      max = a;
    }
    else if(b > a)
    {
      max = b;
    }
    else if( c > b)
    {
      max = c;
    }
  return max;
}
int main() {
  int a,b,c;

  scanf("%d %d %d",&a,&b,&c);
  printf("%d",max3(a,b,c));
  

  
  return 0;
}