#include<stdio.h>
int main()
{
	int a,b,c;
	printf("please enter the first");
	scanf("%d",&a);
	printf("please enter the second number");
	scanf("%d",&b);
	printf("please enter the third number");
	scanf("%d",&c);
	if(a>b && a>c)
		printf(" %d is greatest",a);
	else if(b>a && b>c)
		printf(" %d is greatest",b);
	else if(c>a & b>a)
		printf(" %d is greatest",c);
	else
		printf(" %d numbers are not valid");
	return 0;
}
