#include <stdio.h>
#include <string.h>
char* my_strcpy(char* dest, const char* src);
int main04 ()
{
	/*字符串复制函数*/ 
	char * p="12345";
	char a[20];
	/*strcpy*/
	strcpy(a,p);
	printf("%s", a);
	printf("%s", strcpy(a,"how are you"));

	/*strcpy_s* 安全函数 C11标准*/
	strcpy_s(a, 20, p);
	
	/*strncpy*/
    strncpy(a, p,3);
	/*strncpy_s*/

	/*仿真字符串复制函数 strcpy   */
	return 0;
}

char* my_strcpy(char* dest, const char* src)
{
	/*char* pd = dest;
	const char* ps = src;
	while (*ps != '\0')
	{
		*pd = *ps;
		ps++;
		pd++;

	}
	*pd = '\0';*/
	//现有功能
	memcpy(dest, src, strlen(src) + 1);//\0也要被复制
	return dest;
}
