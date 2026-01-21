#include<stdio.h> #include<stdlib.h>
int length(char s[100]);
void compare(char str1[100],char str2[100]); void concat(char str1[100],char str2[100]);

int length(char s[100])
{
int i,count=0; for(i=0;s[i]!='\0';i++)
{
count ++;
}
return count;
}

void compare(char str1[100],char str2[100])
{
int i, flag=1; if(length(str1)!=length(str2)) flag=0;
else
{
for(i=0;str1[i]!='\0';i++)
{
if(str1[i]!=str2[i])
{
flag=0; break;
}
}

}
if(flag==1)
printf(“Strings are equal”):
 

else
printf(“Strings are different”);
}

void concat(char str1[100],char str2[100])
{
int i,j; i=length(str1);
for(j=0;str2[j]!='\0';j++)
{
str1[i]=str2[j]; i++;
}
printf("The concatenated strings is %s\n",str1);
}

void main()
{
char str1[100],str2[100]; int len1,len2;
printf("Enter the 1st string\n"); scanf("%s",str1);
printf("Enter the 2nd string\n"); scanf("%s",str2); len1=length(str1); len2=length(str2);
printf("The length of first string is %d\n",len1); printf("The length of second string is %d\n",len2); compare(str1,str2);
concat(str1,str2);
}
