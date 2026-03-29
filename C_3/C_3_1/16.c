#include <stdio.h>
int fun16(int n,int* a);
int main16 ()
{

	/* 编写函数：把一个正整数的所有因数存放到一个数组里并返回因数的个数  */
	int num = 100;
	int a[100];
	int count=fun16(num, a);
	for (int i = 0; i < count; i++)
	{
		printf("%d\n", a[i]);
	}
	 
	 

	return 0;
}
 
int fun16(int n, int* a)
{
	 a[0] = 1;
	int len = 1;
	for (int ys = 1; ys <= n/2; ys++)
	{
		if (n % ys == 0)
		{
			a[len++] = ys;
		}
	}
	a[len++] = n;
	return 0;
}
