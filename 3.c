#include<stdio.h> void main()
{
char name[20]; int unit;
float charge;
printf("Enter the name of consumer\n"); scanf("%s",name);
printf("Enter the number of units consumed\n"); scanf("%d",&unit);
if(unit<=200)
{
charge=(unit*0.80)+100;
}
else if(unit>200 && unit<=300)
{
 

}
else
{

}
 
charge=(200*0.80) + (unit-200)*0.90+100;



charge=(200*0.80) + (100*0.90) + (unit-300)*1+100;
 

if(charge>400)
{
charge=charge+0.15*charge;
}
printf("Consumer Name: %s\n”,name); printf(“Number of Units consumed: %d\n”,unit); printf(“ Total Rupees: %f \n"charge);
}
