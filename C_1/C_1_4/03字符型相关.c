/*
  知识点列表：
  1 类型关键字
  2 命名规范
  3 
  4 字节大小与数据范围
  5 溢出现象
  6 
  7 
  8 
  9 
  10 打印格式
*/
#include<stdio.h>
int main03()
{
	char c1 = 'A';
	printf("字符编码：%hhd,字符影像：%c\n", c1, c1);
	char c2 = 109;
	printf("字符编码：%hhd,字符影像：%c\n", c2, c2);
	char ch;
	ch = 'a';
	ch = 79;
	ch = '\120';
	ch = '\x41';
	printf("abcde\n");
	printf("\120\121\123\124\n");
	printf("\x41\x42\x43\n");
	//\n;换行符
	printf("hallo\12world\xa 666%c", 10);
	//\t制表符--相当于8个字的长度
	printf("match\tch\ten\n");
	printf("666\t11\t46\n");
	printf("66\t111\t48\n");
	//\b退格，删除上一个
	printf("zhoubohang\n");
	printf("zhoubohang\b\n");
	//\r回车--回到本行开头
	printf("zhoubohang\n");
	printf("zhoubohang\rhhh\n");
	// 功能被代码内部符号了
	printf("\'\"\\\n");
	//printf中的%
	printf("%%d\n");

	//字符的典型算法
	//判断种类
	char a = 'k';
	printf("数字类型：%d\n", a >= '0' && a <= '9');
	printf("大写字母类型：%d\n", a >= 'A' && a <= 'Z');
	printf("小写字母类型： %d\n", a >= 'a' && a <= 'z');
	
	//转换
	//字母大小写+32
	char c = 'c';
	printf("%c%c\n", c, c + 32);
	//数字与数字字符的转换+-'0'
	int n = '6';
	printf("%d\n", n - '0');
	printf("%c\n", 8 + '0');


	//字符连续输入
	char zi;
	do
	{
		scanf_s("%c", &zi, 1);
		printf("%c", zi);


	} while (zi != '\n');

	//安全函数的使用

	/*scanf_s("%c", zi, 1); 1 代表是字节个数：
	对于字符型输入，从给定地址出发，要设置可用的空间字节数*/

	return 0;
}