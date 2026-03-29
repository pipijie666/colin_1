/*
  知识点列表：
  1 类型关键字
  2 命名规范
  3 字面值后缀
  4 字节大小与数据范围
  5 
  6 
  7 
  8 
  9
  10 打印格式
*/
#include<stdio.h>
int main02()
{
	float fValue = .25f;
	double dValue = .25;
	long double ldValue= .25l;//标准化组织IEEE 定义了  可能被升级。
	//字节数
	printf("%d %d %d\n", sizeof(float), sizeof(double), sizeof(long double));
	//字面值
	//小数形式
	float f1 = 3.1415926f;
	double d1 = 3.1415926;
	//指数形式——科学计数法
	float f2 = 23.5e6f;//e代表 10的几次方
	double d2 = 23.5e6;
	//打印格式
	printf("小数形式：%f %f\n", f1, f2);
	printf("指数形式：%e %e\n", f1, f2);
	printf("最简短形式：%g %g\n", f1, f2);
	return 0;
}