#include<stdio.h>
int main()
{
  int a[5],sum=0;
  printf("enter 5 numbers");
for(int i=0;i<5;i++)
{
  scanf("%d",&a[i]);
  sum=sum+a[i];
}
printf("sum=%d",sum);
return 0;
}
