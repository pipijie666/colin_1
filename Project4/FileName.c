#include<stdio.h>
int main()
{
	long long a;
	char ac[8];
	short as[4];
	int ai[2];
	a = 0x9LL;
	(*(char(*)[8]) & a)[2] = 0xff;
	(*(short(*)[4]) & a)[1] = 0xee;
}