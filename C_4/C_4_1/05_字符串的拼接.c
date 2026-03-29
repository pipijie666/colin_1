#include <stdio.h>
#include <string.h>
char* my_strcat(char* dest, const char* src);
int main05 ()
{
	/*字符串拼接函数*/ 
	char a[50]="hello ";
	char *p="hi ";
	
	/*strcat*/
	printf("%s\n",strcat(a, p));
	printf("%s", strcat(a, "p"));
	/*strcat_s*/
	 
	/*strncat*/

	/*strncat_s*/

	/*仿真字符串拼接函数 strcat  strcat_s */
	 
	return 0;
}

char* my_strcat(char* dest, const char* src)
{
	//1.找到dest\0的位置
	char* p = dest + strlen(dest);
	//2.从\0开始复制 arc
	strcpy(p, src);

	return dest;
}
