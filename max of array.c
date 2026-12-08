#include<stdio.h>
int main()
{
  int max,a[5];
  printf("enter 5 numbers");
for(int i=0;i<5;i++)
{
  scanf("%d"&a[i]);
}
max=a[0];
for(i=0;i<5;i++)
{
  if(max<a[i])
  {
   max=a[i];
  }
}
printf("%d is maximum ",max);
return 0;
}
