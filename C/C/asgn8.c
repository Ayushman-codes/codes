#include<stdio.h>
void main(){
	float a,pi,r;
	printf("enter the radius for the circle: ");
	scanf("%f",&r);
	pi=3.14159;
	a=pi*r*r;
	printf("Area of the circle with given radius is %.2f",a);
}
