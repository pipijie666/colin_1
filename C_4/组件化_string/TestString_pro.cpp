#include <stdio.h>
#include <iostream>
#include"string_pro.h"
using namespace std;
int main ()
{
	int a = contains("Hello ,how are you", "are");
	int b = startsWith("Hello ,how are you", "Hello");
	int c=endsWith("Hello ,how are you", "are");
	int d = strIndexOf("how are you", "are");
	int e = strLastIndexOf("how do you do", "do");
	int f = strcmpIgnorecase("Are", "are");
	printf("%d\n", a);
	printf("%d\n", b);
	printf("%d\n", c);
	printf("%d\n", d);
	printf("%d\n", e);
	printf("%d\n", f);
	return 0;
}