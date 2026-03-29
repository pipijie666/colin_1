#include<stdio.h>
#include<math.h>
int main()
{
	//存储，变量创建
	int n;
	//键盘输入
	scanf_s("%4d", &n);
	//算法逻辑
	int q, b, s, g;
	q = n / 1000;
	b = n % 1000 / 100;
	s = n % 100 / 10;
	g = n % 10;
	int m;
	m = g * 1000 + s * 100 + b * 10 + q;
	
	//结构打印
	printf("n和m为：%d%d", n, m);


		return 0;
}