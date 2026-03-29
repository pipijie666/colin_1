#include <stdio.h>
int main04()
{
	int a[] = {1,2,3,4};
	int *p;
	int (*pa)[4];//可以指向4个连续int型存储空间的地址。
	pa = &a;
	for (int i = 0; i < 4; i++)
	{
		printf("%d\n", (*pa)[i]);
	}
	return 0;
}