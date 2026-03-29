#include <stdio.h>
int main05()
{
 
	/*
	 多级指针又称为：指向指针的指针。
	*/
	int n = 1;
	int* p = &n;
	int** pp = &p;
	int*** ppp = &pp;
	printf("%d", ***ppp);
	
	 

	return 0;
}