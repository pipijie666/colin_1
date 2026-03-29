#include <stdio.h>
void fun14(int n, char from,char mid,char to);
int main14 ()
{

	/* ººÅµËþ */

	 fun14(2, 'a','b','c');

	return 0;
}

void fun14(int n, char from,char mid,char to)
{
	if (n == 1)
	{
		printf("%c->%c\n", from, to);
	 }
	fun14(n - 1, from, to, mid);
	printf("%c->%c\n", from, to);
	fun14(n - 1, mid, from, to);
}