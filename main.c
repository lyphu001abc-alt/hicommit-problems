#include <stdio.h>

int digitSum(int n)
{
  int sum = 0;
  if(n > 0 && n <= 100)
  {
    sum = sum + n / 10 + n % 10;
  }
  else if(n > 0 && n <= 1000)
    {
      sum = sum + n / 100 + n % 100;
    }
  else if(n > 0 && n <= 10000)
    {
      sum = sum + n / 1000 + n % 1000;
    }
    else if(n > 0 && n <= 100000)
    {
      sum = sum + n / 10000 + n % 10000;
    }
  return sum;
  
}
int main() {
  int a,b;

  scanf("%d %d",&a,&b);
  printf("%d %d",digitSum(a),digitSum(b));
  return 0;
}