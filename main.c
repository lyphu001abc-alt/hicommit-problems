#include <stdio.h>
int max3(int a, int b, int c)
{
    if(a > b)
    {
      max3 = a;
    }
    else if(b > a)
    {
      max3 = b;
    }
    else if( c > b)
    {
      max3 = c;
}
int main() {
  int a,b,c;

  scanf("%d %d %d",&a,&b,&c);
  printf("%d",max3);
  

  
  return 0;
}