#include <stdio.h>
int main()
{int i,s=0,j;
char st[100];
printf("enter your name =");
gets(st);
for(i=0;st[i]!='\0';i++){
s++;}
for(j=s;j>=0;j--)
{
printf("%c",st[j]);}
return 0;
}
