#include<stdio.h> #include<math.h> void main()
{
int i,n;
float degree,x,sum,term;
printf(“Enter the number of terms\n”); scanf(“%d”,&n);
printf("Enter a value in degree\n"); scanf("%f",&degree); x=degree*3.14593/180;
term=x; sum=x;
for(i=1;i<=n;i++)
{
term= - term*x*x/(2*i*(2*i+1)); sum=sum+term;
}
printf("The calculated sum is = %f\n",sum); printf("The Mathematical sine value is = %f\n",sin(x));
}
