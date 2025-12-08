#include<stdio.h>
int main(){
	float P,R,T,SI;
	printf("please enter the values for P, R, T");
	scanf("%f",&P);
	scanf("%f",&R);
	scanf("%f",&T);
	SI=(P*R*T)/100;
	printf("Simple interest =%d",SI);
	return 0;
}
