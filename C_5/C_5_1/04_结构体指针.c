#include <stdio.h>
/*定义一个结构体*/
typedef struct book
{
	char bookName[50];
	char writter[30];
	double price;
	int year;//年代
} BOOK ,* P_BOOK;

int main04 ()
{
	BOOK books[4] = { {"三体","刘慈欣",18.8,2012},
						 {"四适合体","王慈欣",118.8,2112},
						 {"五的发点体","李慈欣",18.8,2212},
						 {"六地方都是体","赵慈欣",28.8,2212}, };
	
	/*创建结构体指针变量*/
	struct book* p1 = books;
	BOOK* p2 = books + 1;
	P_BOOK p3 = &books[3];

	/*使用指针操作结构体成员 
	  
	 方式一：  (*指针).成员
	 方式二：  指针 -> 成员*/

	(*p1).price = 40;
	p2->price = 50.6;
	 

	return 0;
}