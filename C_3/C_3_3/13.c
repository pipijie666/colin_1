#include <stdio.h>
int fun13(int n);
int main13 ()
{

	/*用递归算法实现斐波那契数列： */

	 int i;
	 for(i=1;i<=20;i++)
	 {
		 printf("%d,",fun13(i));
	 }

	return 0;
}
int fun13(int n)
{
	if (n == 1 || n == 2)
	{
		return 1;
	 }
	return fun13(n-1)+fun13(n-2);
}
