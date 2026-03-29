#include <stdio.h>
int main02()
{
	/*用debug调试观察变量信息 总结：字符数组与字符指针对字符串处理的区别*/
	 char str1[] ="Hello";//仅限于初始化
	 char const *p1 = "Hello";
	 char const *p2="Hello";

	 str1[0]='h';
	 /*p1[0]='h';
	 p2[0]='h';*/
	 //str1="world";//str1数组名---指针常量 不可修改
	 p1 = "world";//p1 p2是指针变量 可以修改指向
	 p2 = "world";
	 //字符串常量 代表 的是其所在常量区的的地址
	 printf("%s\n", "world" + 3);
	 printf("%s\n", "world"[2]);

	return 0;
}