#include <stdio.h>
/*
有一只青蛙掉入一口深 10 米的井中。每天白天这只青蛙跳上 4 米晚上又滑下 3 米, 
问：这只青蛙经过多少天可以从井中跳出?
*/
int main209()
{
	int hight=0,day=0,a=1;
	do
	{
		if (a)
		{
			hight += 4;
			day++;
			a = 0;
		}
		else
		{
			hight -= 3;
			a = 1;
		}
	} while (hight < 10);
	printf("共花费%d天", day);

	return 0;
} 