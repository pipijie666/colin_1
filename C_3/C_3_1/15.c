#include <stdio.h>
#include<math.h>
int yesOrNo(int num);
int main15()
{

	/* 编写函数： 判断一个数是否是素数*/
	/* 调用素数函数 打印出20以内所有的素数*/
	for (int num = 2; num < 20; num++)
	{
		if(yesOrNo(num))
	{
		printf("%d\n", num);
	}
	}
	 
	return 0;
}

int yesOrNo(int num)
{
	double pfg = sqrt(num);
	
	for (int ys = 2; ys <= pfg; ys++)
	{
		if (num % ys == 0)
		{
			return 0;
		}
	}
	return 1;
}
