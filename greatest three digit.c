#include<stdio.h>
int main()
{
  int a,b,c;
  printf("entr three digits");
  scanf("%d %d %d",&a,&b,&c);
if(a>=b && a>=c)
{
  printf("%d is greatest",a);
}
else if(b>=a && b>=c)
{
  printf("%d is largest",b);
}
else
{
  printf("%d is largest",c);
}
return 0;
}
