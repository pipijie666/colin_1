#include<stdio.h>
int main6()
{
	int n,m;
	printf("请输入一个三位数：\n");
	scanf_s("%d", &n);
	m = n * 1001;
	printf("m的值为%d\n", m);
	printf("连除后的值为%lf\n", m/7./11./13.);
	return 0;

}