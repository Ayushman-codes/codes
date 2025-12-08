#include<stdio.h>
int main()
{
	int x, d, m, y, r;
	
	printf("Enter the number of days: ");
	scanf("%d", &x);   	
	y = x / 365;
	r = x % 365;
	m = r / 30;
	d = r % 30;        
	
	printf("%d years, %d months, %d days", y, m, d); 
	
	return 0;
}
