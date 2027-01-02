#include <stdio.h>

int isPrime(int x)
{
    if(x <= 1)
    {
      return 0;
    }
  int i;
  for(i = 2;i<=n;i++)
    {
      if(n%i==0)
      {
        return 0;
      }
    }
  return 1;
}
void printPrimes(int n) 
{
  int i;
  for(i = 2;i<=n;i++)
    {
      if(n%i==0)
      {
        return 0;
      }
    }
  return 1;
}
  
int main() {
  int a;
  printPrimes(n);

  scanf("%d",&a);
  printf("%d",printPrimes(a));


  
  return 0;
}