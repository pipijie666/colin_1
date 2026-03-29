#include<stdio.h>
int main14()
{
	/*
	运算表达式的基本概念：
	1：运算符
	2：操作数
	3：表达式
	4：结合性 
	5：优先级
	*/
	/*
	牢记：只要是表达式 就有一个计算结果
	*/


	/*
	逻辑非not ! 逻辑与and  &&  逻辑或or ||
	*/
	//&&全真则真，一假则假
	printf("%d\n",3&&7);
	printf("%d\n",0&&7);
	printf("%d\n",3&&0);
	printf("%d\n",0&&0);
	//&&一真则真，全假则假
	printf("%d\n",3||7);
	printf("%d\n",0||7);
	printf("%d\n",3||0);
	printf("%d\n",0||0);
	/*
	&& || 的短路问题
	*/
	 int m=5,n=8;
	 printf("%d\n",m++>5&&++n<10);
	 printf("%d\n",m++>5||++n<10);
	 printf("m=%d n=%d\n",m,n);
	return 0;
}