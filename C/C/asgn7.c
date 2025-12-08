#include<stdio.h>
int main(){
	int a,b,t;
	printf("enter 1st no.");
	scanf("%d",&a);
	printf("enter 2nd no.");
	scanf("%d",&b);
	t=a;
	a=b;
	b=t;
	printf("%d ,%d",a,b);
	return 0;
}
