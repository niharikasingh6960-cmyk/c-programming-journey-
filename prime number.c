#include<stdio.h>
int main()
{
  int num,i,count=0;
  printf("enter number");
  scanf("%d",&num);
if(num<=1)
{
  printf("not a prime");
}
else
{
  for(i=2;i<num;i++)
{
  if(num%i==0)
{ 
   count++;
    break;
  }
}
if(count==0)
{
   printf("prime number");
}
else
{
   printf("not a prime number");
}
}
return 0;
}
