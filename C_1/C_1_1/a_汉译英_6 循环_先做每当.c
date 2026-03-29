#include <stdio.h>


/* 模拟上班族的一个月 */
int main6()
{
	int workday=25;

	do
	{
		workday -= 1;
		printf("距离发工资还有%d天\n",workday);
	}while(workday>=1);
	
	return 0;
}