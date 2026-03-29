#include <stdio.h>
unsigned getMaxIndex(double arr[], int len);
int main14 ()
{

	/* 4.编写一个函数，返回double数组中最大元素的下标 */
	double a[]={1,43.3,5.3,55.6,74.8,2.5};
	unsigned xb= getMaxIndex(a,6);
	printf("最大下表是%u最大值是%g\n", xb, a[xb]);

	return 0;
}

unsigned getMaxIndex(double arr[], int len)
{
	unsigned max_index = 0;
	for (int i = 0; i < len; i++)
	{
		if (arr[max_index] < arr[i])
		{
			max_index = i;
		}
	}
	return max_index;
}
