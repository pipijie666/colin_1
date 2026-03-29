#include<stdio.h>
int main3()
{
	int a, b, c, d;
	printf("请为a,b,c,d赋值：\n");
	scanf_s("%d %d %d %d", &a, &b, &c, &d);
	printf("a,b,c,d值分别为a=%d b=%d c=%d d=%d\n", a, b, c, d);
	//交换a,b
	printf("交换a,b\n");
	int temp1 = a;
	a = b;
	b = temp1;
	printf("交换后a,b,c,d值分别为a=%d b=%d c=%d d=%d\n", a, b, c, d);
	//交换a,c
	printf("交换a,c\n");
	int temp2 = a;
	a = c;
	c = temp2;
	printf("交换后a,b,c,d值分别为a=%d b=%d c=%d d=%d\n", a, b, c, d);
	//交换a,d
	printf("交换a,d\n");
	int temp3 = a;
	a = d;
	d = temp3;
	printf("交换后a,b,c,d值分别为a=%d b=%d c=%d d=%d\n", a, b, c, d);
	//交换b,c
	printf("交换b,d\n");
	int temp4 = b;
	b = c;
	c = temp4;
	printf("交换后a,b,c,d值分别为a=%d b=%d c=%d d=%d\n", a, b, c, d);
	//交换b,d
	printf("交换b,d\n");
	int temp5 = b;
	b= d;
	d = temp5;
	printf("交换后a,b,c,d值分别为a=%d b=%d c=%d d=%d\n", a, b, c, d);
	//交换c,d
	printf("交换c,d\n");
	int temp = c;
	c = d;
	d = temp;
	printf("交换后a,b,c,d值分别为a=%d b=%d c=%d d=%d\n", a, b, c, d);
	return 0;
}