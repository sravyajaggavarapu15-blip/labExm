#include<stdio.h>
void main(){
int a,b,temp;
printf("enter a,b:");
scanf("%d %d",&a,&b);
printf("after swappping");
temp=a;
a=b;
b=temp;
printf("%d %d",a,b);
return 0;
}
