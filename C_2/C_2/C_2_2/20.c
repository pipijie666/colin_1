#include <stdio.h>
int main20()
{
	/*在一组有序的数列中，寻找一个指定的数字所在的下标*/
	int d[] = {1,5,8,12,23,44,56,78,99,200};
	int find=12;
	//折半
	int mid, left, right;
	 
	left = 0;
	right = sizeof(d) / sizeof(d[0])-1;
	do
	{
		mid = (right + left) / 2;
		if (d[mid] == find)
		{
			printf("找到了,%d", mid);
			break;
		}
		else if (d[mid] > find)
		{
			right = mid - 1;
		}
		else
		{
			left = mid + 1;
		}
	} while (left <= right);
	if (!(left <= right))
	{
		printf("不存在");
	}
	return 0;

}