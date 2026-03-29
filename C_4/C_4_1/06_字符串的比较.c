#include <stdio.h>
#include <string.h>
#include <math.h>
int my_strcmp(const char* str1, const char* str2);
 int main06 ()
{
	/*字符串比较函数*/ 
	 printf("%d\n", strcmp("ABCD", "abcd"));
	 printf("%d\n", strcmp("ABCD", "a"));
	 printf("%d\n", strcmp("ABCD", "a"));
	 printf("%d\n", strcmp("ABCD", "ABCD"));
	/*strcmp*/
	 printf("%d\n", stricmp("ABCD", "abcd"));
	/*仿真字符串比较函数 strcmp */
	return 0;
}

 int my_strcmp(const char* str1, const char* str2)
 {
	 const char* p = str1;
	 const char* q = str2;
	 while (*p == *q && *p != '\0')
	 {
		 p++;
		 q++;
	 }
	 int cha = *p - *q;

	 return cha==0?0:cha/abs(cha);
 }
