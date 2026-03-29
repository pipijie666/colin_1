#include<stdio.h>
#include<stdlib.h>
int main5()
{
	int n, m=0,a;
	printf("请输入一个四位数：\n");
	scanf_s("%d", &n);
	a = n;
	m += a % 10 * 1000;
	a /= 10;
	m += a % 10 * 100;
	a /= 10;
	m += a % 10 * 10;
	a /= 10;
	m += a % 10 ;
	printf("%d %d", n, m);
	system("pause");
	return 0;
}