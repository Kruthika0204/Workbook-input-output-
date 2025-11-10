#include<stdio.h>
int main(){
	int num;
	printf("Enter an integer:");
	scanf("%d",&num);
	printf("Decimal:%d\n",num);
	printf("Hexadecimal:%x\n",num);
	printf("Octal:%o",num);
	return 0;
}