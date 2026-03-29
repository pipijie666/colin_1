#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	int high[6] = { 0 };
	for (int i = 0; i < 6; i++)
	{
		scanf("%d", &high[i]);
	}
	int min = high[0];
	int max = high[0];
	int len = 6;
	int average,sum=0;
	for (int i = 0; i < 6; i++)
	{
		if (min > high[i])
		{
			min = high[i];
		}
		if (max < high[i])
		{
			max = high[i];
		}
		sum += high[i];
	}
	average = sum / len;
	printf("最大身高%d 最小身高%d 平均身高%d",max, min, average);
	return 0;
}