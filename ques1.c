#include <stdio.h>
#include <stdlib.h>

int main()
{
  int n;
  printf("Enter the number:");
  scanf("%d",&n);
  long long fact=1;
  
  for(int i=1;i<=n;i++)
  {
    fact = fact*i;
  }
  
  printf("Factorial:%lld",fact);
  
  return 0;
  
}


