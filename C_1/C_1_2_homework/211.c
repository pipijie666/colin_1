#include <stdio.h>
/*
父亲的年龄36儿子13，几年后父亲年龄是儿子年龄的二倍

*/
int main211()
{
	int FatherAge = 36, SonAge = 13, year = 0;
	while (FatherAge != 2* SonAge)
	{
		FatherAge++;
		SonAge++;
		year++;
	}
	printf("过了%d年后父亲年龄是儿子年龄的二倍", year);
	return 0;
} 