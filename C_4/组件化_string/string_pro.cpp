#include"string_pro.h"
#include<stdlib.h>
int contains(const char* str, const char* substr)
{   
	return strstr(str, substr)!=NULL;
}

int startsWith(const char* str, const char* substr)
{
	return strstr(str, substr) ==str ;
}

int endsWith(const char* str, const char* substr)
{
	
	return strstr(str, substr)+strlen(substr)==str+strlen(str);
}

int strIndexOf(const char* str, const char* substr)
{
	const char*p=strstr(str, substr);
	return p == NULL ? -1 : p - str;
}

int strLastIndexOf(const char* str, const char* substr)
{  
	const char* p = str;
	const char* q = NULL;
	do
	{
		p= strstr(p, substr);
		if ( p!= NULL)
		{
			p++;
			q = p;
		}


	} while (p != NULL);
	return q==NULL?-1:q-str;
}

char* trimAll(char* str)
{
	char* p = str;
	char* q = str;
	while (*p != '\0')
	{
		if (*p != ' ')
		{
			*q = *p;
			q++;
		}
		p++;
	}
	*q = '\0';
	return str;
}

char* toUpperCase(char* str)
{
	char* p = str;
	while (*p != '\0')
	{
		if (*p >= 'a' && *p <= 'z')
		{
			*p -= 32;
		}
		p++;
	}
	return str;
}

char* toLowerCase(char* str)
{
	char* p = str;
	while (*p != '\0')
	{
		if (*p >= 'A' && *p <= 'Z')
		{
			*p += 32;
		}
		p++;
	}
	return str;
}

int strcmpIgnorecase(const char* str1, const char* str2)
{
	//统一全大写 再strcmp
	//需要一个临时空间 储存 全大写
	//char ss[strlen(str1)];// 栈区 无法创建 动态长度数组
	char* p1 = (char*)malloc(strlen(str1) + 1);
	char*p2= (char*)malloc(strlen(str2) + 1);
	//复制字符串
	strcpy(p1, str1);
	memcpy(p2, str2, strlen(str2) + 1);
	//统一大写
	toUpperCase(p1);
	toUpperCase(p2);
	int r = strcmp(p1, p2);
    //堆内存不用时 务必释放
	free(p1);
	free(p2);
	return r;
}

char* insert(char* str, const char* sub, int index)
{
	char* p = str + index;
	char* temp = (char*)malloc(strlen(p) + 1);
	strcpy(temp, p);
	*p = '\0';
	strcat(str, sub);
	strcat(str, temp);
	free(temp);

	return str;
}
