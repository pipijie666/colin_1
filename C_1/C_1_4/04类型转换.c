#include<stdio.h>
int main04()
{
	/*
	自动类型转换
	*/
	printf("%d %g\n", 7 / 2, 7.0 / 2);
	//存储时以变量类型为准
	int a = 3.14;
	double b = 8;
	//算数运算时
	printf("%d\n", sizeof(7 + 8LL));
	printf("%d\n", sizeof(7 + 8LL+0.1F));
	printf("%d\n", sizeof(7 + 8LL+0.1F+0.));


	/*
	强制类型转换
	*/
	printf("%d\n", sizeof(7 + (int)8LL + (short)0.1F +(char) 0.));
	//整数结果的表达式以int为最小
	printf("%d\n", sizeof((char)7+ (char)2));
	printf("%d\n", sizeof((char)((char)7 + (char)2)));
	return 0;
}