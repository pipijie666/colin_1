#include <stdio.h>
/*
	判断一个人能否结婚：
	按法律：男年满22周岁 女年满20周岁
*/
int main205()
{
	int age;
	int sex;
	printf("请输入年龄和性别：\n");
	scanf("%d %d", &age, &sex);
	if (sex)
	{
		if (age < 22)
		{
			printf("男 不能结婚");
		}
		else
		{
			printf("男 能结婚");
		}
	}
	else
	{
		if (age < 20)
		{
			printf("女 不能结婚");
		}
		else
		{
			printf("女 能结婚");
		}
	}
	 
	return 0;
} 