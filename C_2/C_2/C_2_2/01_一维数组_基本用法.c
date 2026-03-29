#include <stdio.h>
int main01()
{
	/*0 数组的特性：长度固定 、 同类型、 有编号  */
	int age = 5;
	/* 1 一维数组声明生成： 类型 数组名[长度]  */
	int arr[5];//array 数组 int [5]理解为数据类型--5个int类型
	printf("%d %d\n", sizeof(int), sizeof(age));
	printf("%d %d\n", sizeof(int[5]), sizeof(arr));
	/* 2 数组元素（成员）的使用：[下标]  */
	arr[0] = 1;
	arr[1] = 2;
	arr[2] = 3;
	arr[3] = 4;
	arr[4] = 5;

	/* 3 注意事项：不要下标越界使用。  */
	/*arr[5] = 8;
	int daxiao = 8;
	int aa[daxiao];*/
	int daxiao = 8;
	int aa[10000];//足够大

	/*4 循环遍历 每个成员 */
	int len = sizeof(arr) / sizeof(int);
	for (int i = 0; i < len; i++)
	{
		printf("%d\n", arr[i]);
	}

	return 0;
}