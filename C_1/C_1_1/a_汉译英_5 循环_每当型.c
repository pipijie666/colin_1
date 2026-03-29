#include <stdio.h>


/* 勤俭是一种美德 */
int main5()
{
	int money = 1000;
	int MinimumConsumption = 50;
	while(money>MinimumConsumption)
	{
		//money = money - MinimumConsumption;
		money -= MinimumConsumption;
		printf("还剩%d元钱\n",money);
	}
	return 0;
}