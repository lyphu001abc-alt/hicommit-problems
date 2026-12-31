#include <stdio.h>

int digitSum(int n)
{
  int sum = 0;
  int tramngan;
  int chucngan;
  int ngan;
  int tram;
  int chuc;
  int donvi;

  tramngan = (n / 10000) % 10;
  chucngan = (n / 1000) % 10;
  ngan = (n / 100) % 10;
  chuc = (n / 10) % 10;
  donvi = n % 10;

  sum = tramngan + chucngan + ngan + tram + chuc + donvi;
}
int main() {
  int a,b;

  scanf("%d %d",&a,&b);
  printf("%d %d",digitSum(a),digitSum(b));
  return 0;
}