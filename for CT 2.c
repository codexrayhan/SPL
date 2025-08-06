
#include<stdio.h>
int main()
{
 int i,n,m,sum=0,sign=1;
 scanf("%d %d",&n,&m);
 for(i=0;i<n;i++){
 if(i%m==0)
 sign=sign*(-1);
 printf("%d ",(i+1)*sign);
 sum=sum+(i+1)*sign; }
 printf("Result : %d",sum);
return 0;
}

