#include <stdio.h>
void fun41()
{
	static int c;
	int i;
	i=10;
	i++;
	c++;
	//i 为非静态 用完回收
	//c 为静态
	printf("c=%d,i=%d\n",c,i);
}
int main41 ()
{
	/*static 理解为局部内的 唯一变量 相当于全局，但全局不可访问  */
	fun41();
	fun41();
	fun41();
	fun41();
	fun41();
	fun41();
	return 0;
}
