#include <stdio.h>
int main02()
{
	//1 什么是指针变量：存储内存地址的变量为指针变量 
	//声明指针变量
	int a = 5;
	//如何保留a的内存地址
	int* p;//指针变量--能指向一个int类型空间的 指针变量
	p = &a;//p保留了a的地址，象形讲：p指向了a的空间 


	//2 指针变量的字节数：根据操作系统的位数而不同。
    char* pc=&a;
	short* ps=& a;
	long* pl = &a;
	long long* pll = &a;
	printf("%d %d %d\n", sizeof(int*), sizeof(p), sizeof(*p));
	printf("%d %d %d\n", sizeof(char*), sizeof(pc), sizeof(*pc));
	printf("%d %d %d\n", sizeof(short*), sizeof(ps), sizeof(*ps));
	printf("%d %d %d\n", sizeof(long*), sizeof(pl), sizeof(*pl));
	printf("%d %d %d\n", sizeof(long long*), sizeof(pll), sizeof(*pll));
	


	//3 指针的移动：根据数据类型不同，移动的步伐大小也不同
	printf("%d %d %d\n", p, p+1, p + 2);
	printf("%d %d %d\n", pc, pc+1, pc + 2);
	printf("%d %d %d\n", ps,ps+1, ps + 2);
	printf("%d %d %d\n", pl, pl+1, pl + 2);
	printf("%d %d %d\n", pll,pll+1, pll + 2);
	//特殊的 指向类型 的指针
// void* 类型的指针： 仅仅用于保留地址 无法：间接访问空间 无法：偏移到另一个地址 ——因为没有指向类型
	void* pv = &a;//void 没有类型或类型不确定
	//pv+1
	//*pv=1
	 a = 0x12345678;
		char* pcc = &a;
		printf("%hhx", *pcc);
		p++;
		printf("%hhx", *pcc);


	//4 利用指针对存储值进行算术运算（注意运算符的优先级）。
	a = 7;
	a += 5;
	a *= 2;
	a++;
	++a;
	*p= 7;
	*p += 5;
	*p *= 2;
	(*p)++;
	++*p;
	
	return 0;
}