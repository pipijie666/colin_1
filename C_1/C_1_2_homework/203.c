#include <stdio.h>
/*
	判断某年某月有几天
	闰年的判断公式： 年份能被4整除但不能被100整除 或者 能被400整除
*/
int main203()
{
	int year, month, day;
	scanf("%d %d", &year,&month);
	if (year%100!=0&&year%4==0||year%400==0)
	{
		switch (month)
		{
		case 1:
		case 3:
		case 5:
		case 7:
		case 8:
		case 10:
		case 12:
			printf("有31天\n");
			break;
		case 2:
			printf("有29天\n");
			break;
		case 4:
		case 6:
		case 9:
		case 11:
			printf("有30天\n");
			break;
		}
	}
	else
	{
		switch (month)
		{
		case 1:
		case 3:
		case 5:
		case 7:
		case 8:
		case 10:
		case 12:
			printf("有31天\n");
			break;
		case 2:
			printf("有28天\n");
			break;
		case 4:
		case 6:
		case 9:
		case 11:
			printf("有30天\n");
			break;
		}
	}
	return 0;
} 