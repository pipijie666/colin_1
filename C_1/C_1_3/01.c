#include <stdio.h>
#include<math.h>
/*
1.  题目：打印出所有的“水仙花数”，所谓“水仙花数”是指一个三位数，其各位数字立方和等于该数 
本身。例如：153是一个“水仙花数”，因为153=1的三次方＋5的三次方＋3的三次方。
*/
int main01()
{
	int G, S, B;
	for ( int i = 100; i <1000; i++)
	{
		G = i % 10;
		S = i / 10 % 10;
		B = i / 100;
		if (pow(G,3) + pow(S,3) + pow(B,3) == i)
		{
			printf("%d\n", i);
		}
	}
	return 0;
}