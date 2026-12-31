#include <stdio.h>

int digitSum(int n)
{
  int sum = 0;
  if(n > 0 && n <= 999999)
  {
    sum = sum + n / 10 + n % 10;
  }
  return sum;
  
}
int main() {
  int a,b;

  scanf("%d %d",&a,&b);
  printf("%d %d",digitSum(a),digitSum(b));
  return 0;
}