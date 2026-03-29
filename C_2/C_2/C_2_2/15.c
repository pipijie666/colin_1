#include<stdio.h>
int main15()
{
	 /* 把一组数的第一个数放到最后，其它的依次向前串 */
	int ds[] = {1,2,3,4,5,6,7,8,9};
	int i,j,t;
	int len=sizeof(ds)/sizeof(ds[0]);
	
	/* 方法1 */
//t = ds[0];
//	for (int i = 0; i < len-1; i++)
//	{
//		ds[i] = ds[i + 1];
//
//	}
//	ds[len - 1] = t;
	/* 方法2 从第0个开始 依次和后面的数进行交换 */
	for (int j = 0; j < len - 1; j++)
	{
		t = ds[j]; ds[j] = ds[j + 1]; ds[j + 1] = t;
	}

	for (int i = 0; i < len; i++)
	{
		printf("%d ", ds[i]);
	}

	return 0;
 }