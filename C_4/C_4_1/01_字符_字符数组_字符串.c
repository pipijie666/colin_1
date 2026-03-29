#include <stdio.h>
void prints(char str[]);
int main01 ()
{
	/*字符显示的原理*/
	 
	/*字符数组 与 \0*/
	char arr[5] = { 'A',65,'\101','\x41','\0' };
	printf("%s", arr);//s---string字符串
	/*字符串*/
	char str[] = "he\0llo";
	printf("%s\n", str);
	/* 仿真 %s 封装函数 */
	prints(arr);
	prints(str);

	return 0;
}
//  %c
void prints(char str[])
{
	//1下标方式
  //for ( int i=0; str[i]!='\0';i++ )
  //{
  //	printf("%c",str[i]);
  //}
  //2 指针方式
	char* p = str;
	while (*p != '\0')
	{
		printf("%c", *p);
		p++;
	}
	printf("\n");
}