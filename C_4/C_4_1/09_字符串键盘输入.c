#include <stdio.h>
#include <string.h>
#include<stdlib.h>
#include<conio.h>
int main  ()
{
	 
	char c;
	char a[300];
	//scanf("%s %c", a, &c);
	//scanf_s("%s %c", a, 300, &c, 1);
	/*getchar 输入一个字符*/
	c = getchar();
	//c = getche();//立刻被读取bu'xian'q's
	putchar(c);

	 
	/*gets输入字符串*/
	 //get_s(s,300);
	fgets(a, 300, stdin);
	//去掉\n
   //"abcd"\0的下标 4==strlen
	a[strlen(a) - 1] = '\0';
	puts(a);

	return 0;
}