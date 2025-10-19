#include<stdio.h>
float a, b, c;
int money, A, B, C;
int main()
{
	printf("input money,a,b,c:");
	scanf_s("%d,%f,%f,%f", &money,&a,&b,&c);
	A = money * (a+1);
	B = money * (b+1);
	C = money * (c+1);
	printf("%d,%d,%d",A,B,C);
	return 0;
}