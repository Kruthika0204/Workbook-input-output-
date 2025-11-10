#include<stdio.h>
int main(){
	float num;
	scanf("%f",&num);
	printf("Decimal places:%.2f\n",num);
	printf("Exponentialform:%E\n",num);
	printf("Scientific notation:%e\n",num);
	return 0;
}