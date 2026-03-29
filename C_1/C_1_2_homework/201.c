#include <stdio.h>
/*
 找出1000以内21的倍数的数字有哪些。	
*/
int main201()
{
	printf("21的倍数有：\n");
	for (int i = 1; i <= 1000; i++)
	{
		if (i % 21 == 0)
			printf("%d\n", i);
	}
	 
	return 0;
} 