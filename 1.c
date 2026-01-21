#include<stdio.h> void main()
{
int num1,num2,res; char op;
printf("\n Enter a valid arithmetic expression:\n"); scanf("%d%c%d",&num1,&op,&num2); switch(op)
{
case '+': res=num1+num2;
printf("\n Sum=%d", res); break;
case '-': res=num1-num2;
printf("\n Difference=%d", res); break;
case '*': res=num1*num2;
printf("\n Product=%d", res); break;
case '/': if(num2==0)
{

 

}
else
{



}
break;
 
printf(“Divide by zero error”);




res=num1/num2;
printf("\n Quotient=%d", res);
 

case '%': if(num2==0)
{
 

 


}
else
{



}
break;
 
printf(“Divide by zero error”);





res=num1%num2;
printf("\n Remainder=%d", res);
 

default: printf("\a Invalid Expression");
}
}
