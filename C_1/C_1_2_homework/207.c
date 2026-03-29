#include <stdio.h>
/*
	判断一个坐标值在 第几象限
*/
int main207()
{
	int x, y;
	scanf("(%d,%d)", &x, &y);
	if (x > 0 && y > 0)
	{
		printf("在第一象限");
	}
	else if (x < 0 && y > 0)
	{
		printf("在第二象限");
	}
	else if (x < 0 && y < 0)
	{
		printf("在第三象限");
	}
	else if (x < 0 && y > 0)
	{
		printf("在第四象限");
	}
	else
	{
		printf("在坐标轴上");
	}
	return 0;
} 