#include <stdio.h>
/*
打印如下格式的数字
1       2       3       4       5
2       3       4       5       6
3       4       5       6       7
4       5       6       7       8
*/
int main204()
{
	for (int i=1;i<=4;i++)
	{
		for (int j=0;j<5;j++)
		{
			printf("%d\t", i+j);
		}
		printf("\n");
	 }
	return 0;
} 