#include <stdio.h>
/*
鸡兔同笼： 鸡兔共35个头94只脚，
问：鸡兔各有多少只？
依题意：得到如下方程组：
	x+y=35
	2x+4y=94
*/
int main210()
{
	
	for (int x = 1; x < 35; x++)
	{
		for (int y = 1; y < 35; y++)
		{
			if (x + y == 35 && 2 * x + 4 * y == 94)
			{
				printf("鸡有%d只，兔有%d只", x, y);
                return 0;
			}
		}
	}
	 

	
} 