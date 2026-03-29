/*
  知识点列表：
  1 类型关键字
  2 命名规范
  3 字面值后缀
  4 字节大小与数据范围
  5 溢出现象
  6 进制转换
  7 内存存储原理：原码 补码 反码
  8 左值 右值
  9 八进制 十六进制字面值
  10 打印格式
*/
#include<stdio.h>
int main01()
{
	
	////sizeof 运算出 参数的字节数   :       类型名        变量名     字面值常量
 //   int iValue = 9;
	//printf("signed int 字节数：%d %d %d\n", sizeof(int), sizeof(iValue), sizeof(9));

	//unsigned int uiValue = 9u;
	//printf("unsigned int 字节数：%d %d %d\n", sizeof(unsigned), sizeof(uiValue), sizeof(9u));

	//long int lValue = 9l;
	//printf("long int 字节数：%d %d %d\n", sizeof(long), sizeof(lValue), sizeof(9l));

	//unsigned long int ulValue=95ul;
	//printf("unsigned long int 字节数：%d %d %d\n", sizeof(unsigned long), sizeof(ulValue), sizeof(9ul));

	//long long int llValue = 95ll;
	//printf("long long int 字节数：%d %d %d\n", sizeof(long long), sizeof(llValue), sizeof(9ll));

	//unsigned long long int ullValue = 95ull;
	//printf("unsigned long long int 字节数：%d %d %d\n", sizeof(unsigned long long), sizeof(ullValue), sizeof(9ull));

	//short int sValue=9;//小于int 按int
	//printf("short int 字节数：%d %d %d\n", sizeof(short), sizeof(sValue), sizeof(9));

	//unsigned short int usValue=9u;
	//printf("unsigned short int 字节数：%d %d %d\n", sizeof(unsigned short), sizeof(usValue), sizeof(9));

	//unsigned char ucValue=48u;
	//printf("signed char 字节数：%d %d %d\n", sizeof(char), sizeof(ucValue), sizeof(9));
 //

	////整型字面值的设置
	////进制前缀 值 类型后缀
	//123;//十进制 int 型
	//0b1011011;//0b 0B 二进制数据
	//0356;//0开头：八进制数
	//0x2fb;//0-9 a-f 0x开头：十六进制数
	////0xAABBCCDDULL
	//printf("有符号十进制：%d 八进制 %o 十六进制：%x",185,185,185);




	//char aa = -16;
	//char bb = -5;
	//char cc = -16 - 5;
	////如下不建议：长度和实际的变量值不匹配
	////打印时 实际数据如果长度不足 补符号位
	//printf("4个字节长度有符合十进制角度%d\n", cc);
	//printf("4个字节长度无符合十进制角度%u\n", cc);
	////正确方式：长度匹配实际数据
	//printf("1个字节长度有符合十进制角度%hhd\n", cc);
	//printf("1个字节长度无符合十进制角度%hhu\n", cc);

	//unsigned char a = -1;
	//char b = -1;
	//printf("%hhd %hhd", a/2, b/2);
	



	//利用溢出现象：可获得整型的数据范围
	unsigned char a = -1;//1111 1111
	printf("%hhu %hhd %hhd\n", a, a / 2, a / 2 + 1);
	unsigned short b = 0xffff;
	printf("%hu %hd %hd\n", b, b / 2, b / 2 + 1);






	return 0;
}