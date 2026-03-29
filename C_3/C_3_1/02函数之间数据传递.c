#include <stdio.h>
int add(int a, int b);
int add_all(int a[]);
void swap(int* p, int* q);
int main02()
{

	/*函数的前置声明*/

	/*函数的执行原理：调用时执行，执行完消失*/

	/*int a = add(10, 20);
	printf("%d\n", a);
	printf("%d %d\n", add(138, 446), add(54, 98));*/
	/*int arr[] = { 8,5,1,7 };
	printf("%d\n", add_all(arr, 4));*/
	/*函数的数据（值）传递为：copy（复制）方式 */
	int n = 4, m = 3,t;
	printf("%d %d\n", n, m);
	swap(&n, &m);
	printf("%d %d\n", n, m);
	/*自定义头文件*/

	return 0;
}
int add(int a,int b)
{
	int sum=0;
	sum=a+b;
	return sum;
}

int add_all(int a[],int len )
{
	int sum=0;
	//int len=sizeof(a)/sizeof(a[0]);
	int i;
	for(i=0;i<len;i++)
	{
		sum+=a[i];
	}
	return sum;
}

void exchange(int a,int b)
{

	 return;
}

void swap(int*p,int *q)
{
	int t;
	t = *p, * p = *q, * q = t;
}