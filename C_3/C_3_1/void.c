#include<stdio.h>
void f1(void);
void f2()
{
	//return ;//最后一行的return可以省掉
}
int f3(void)
{//返回值不是void return 不能省略 必须有明确的返回值
	return 0;
}
//void和void*不一样
void* f4()
{
	return NULL;
}
int main18()
{
	return 0;
}