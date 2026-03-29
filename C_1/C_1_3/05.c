#include <stdio.h>
#include <math.h>
/*
打印n以内的所有素数

*/
int main()
{
	int n;
	scanf_s("%d", &n);
	for (int i = 1; i <= n; i++)
	{
		int count = 0;
		for (int j = 1; j <= i; j++)
		{
			if (i % j == 0)
			{
				count++;
			}
			if (count > 2)
			{
				break;
			}
		}
		if(count<=2)
		{
			printf("%d\n", i);
		}
	}
	return 0; 
}
/*
printf("")；
scanf("");
for(int num=2;num<n;num++)
{
//1判断是否是素数
//找到可能的因数
//ingt yes=1//假设他是（）
}


*/