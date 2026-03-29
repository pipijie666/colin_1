#include <stdio.h>
#include <string.h>
#include<stdlib.h>
#include<conio.h>
char* get_mark(char str[], size_t size);
int main()
{
	char user[30];//用户账号
	char password[20];//密码
	puts("***欢迎使用***");
	printf("账号：");
	gets_s(user, 30);
	printf("密码：");
	gets_s(password, 20);
	if (strcmp("colin", user) == 0
		&& strcmp("123456", password) == 0)
	{
		puts("欢迎。。。。。");

	}
	else
	{
		puts("非法闯入。。。。。");
	}



	return 0;
}

char* get_mark(char str[], size_t size)
{
	//原理
	char pwd;
	int count = 0;
	do
	{
		pwd = getch();
		if (pwd = '\r')
		{
			//结束输入
			break;
		}
		else if (pwd == '\b')
		{
			//删除上一个
			if (count >= 1)
			{
				putchar('\b');
				putchar(' ');
				putchar('\b');
				count--;
			}
		}
		else
		{
			putchar('*');
			str[count++] = pwd;
		}
	} while (count < size - 1);//-1给\0留了个空间

	str[count] = '\0';

	return str;
}
