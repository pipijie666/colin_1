#include <stdio.h>
#include <malloc.h>
 
int* fun51()
{
	int a;
	a = 10;
	return &a;
}
int* fun52()
{
	int*p=malloc(sizeof(int));//申请一个整数空间
	if (p != NULL)//如果申请成功
	{
		*p = 5;
	}
	return p;//
}
int main51()
{
	/*代码区code zone · 常数区constant zone · 全局变量区global zone · 栈区stack zone · 堆区heap zone */

	
	/*栈区*///函数执行完会被收回
//int* p = fun51();
//	printf("%d\n", *p);
//	printf("%d\n", *p);
//
//	/*堆区*/
//	int* p1 = fun52();
//	printf("%d\n", *p1);
//	printf("%d\n", *p1);
//	p1 = NULL;
//	free(p1);//回收变量
	//栈和堆的使用区别
	/*int a = 3;
	int as[5] = { 1,5,7,9,6 };*/
	//int* p1 = malloc(sizeof(int));//一个变量
	int* p1 = calloc(5,sizeof(int));
	int* pn = malloc(sizeof(int)*5);//一组变量
	pn[0] = 1;
	pn[1] = 5;
	pn[2] = 7;
	pn[3] = 9;
	pn = realloc(pn, sizeof(int) * (5 + 3));
	pn[7] = 9;
	free(p1);
	free(pn);
	p1 = NULL;
	pn = NULL;
	return 0;
}
