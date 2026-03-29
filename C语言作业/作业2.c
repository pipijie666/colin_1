#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main2()
{
	double Fahrenheit,Celsius_Temperature;
	printf("请输入华氏温度：\n");
	scanf("%lf", &Fahrenheit);
	Celsius_Temperature = (Fahrenheit - 32) / 1.8;
	printf("对应的摄氏温度为%lf\n", Celsius_Temperature);
	return 0;
}