#include<stdio.h>
int main()
{
	int a;
	printf("enter any number = \n");
	scanf("%d",&a);
	if(a>0){
		printf("positive");
	} else if(a=0) {
		printf("you entered 0");
	} else {
		printf("negative");
	}
	return 0;
}
	
