#include <stdio.h>
#include<math.h>
int add_int(int a,int b);

int main03()
{

	/*函数名字的本质： 代表函数在内存中的地址 */
	printf("%d\n", add_int);//函数名---sho
	printf("%d\n", add_int(133,16));
	/*变量所代表的空间是为了存数据 */
	/*函数所代表的空间是为了执行代码 由于需要参数，需要增加() 代表执行此函数 */
	/* 定义指向函数的指针变量 就可以调用内存中的函数代码 */	 
	int(*p)(int, int);
	//显式
	/*p = &add_int;
	printf("%d\n", (*p)(100, 200));*/
	//隐式
	/*p = add_int;
	printf("%d\n", p(100, 200));*/


	double(*pmath)(double);
	//printf("平方根 %f\n", sqrt(2));
	pmath = sqrt;
	printf("平方根 %f\n", pmath(2));

	//printf("绝对值 %f\n", fabs(-2));
	pmath = fabs;
	printf("绝对值 %f\n", pmath(-2));

	//printf("棚顶 %f\n", ceil(2.99));
	pmath = ceil;
	printf("棚顶 %f\n", pmath(2.99));

	//printf("地板 %f\n", floor(2.0001));
	pmath = floor;
	printf("地板 %f\n", pmath(2.0001));

	double can[] = { 2,-2,2.99,2.001 };
	double (*pms[4])(double) = { sqrt,fabs,ceil,floor };
	for (int i = 0; i < 4; i++)
	{
		printf("%f\n", pms[i](can[i]));
	}

	return 0;
}

int add_int(int a,int b)
{
	int sum=0;
	sum=a+b;
	return sum;
}