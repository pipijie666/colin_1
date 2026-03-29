#include <stdio.h>
/*定义一个结构体*/
typedef struct book
{
	char bookName[50];
	char writter[30];
	double price;
	int year;//年代
} BOOK;

int main03  ()
{
	BOOK books[4] = { {"三体","刘慈欣",18.8,2012},
		              {"四适合体","王慈欣",118.8,2112},
		              {"五的发点体","李慈欣",18.8,2212},
	                  {"六地方都是体","赵慈欣",28.8,2212}, };
	/*创建结构体数组变量*/
	for (int suo = 0; suo < 4 - 1; suo++)
	{
		for (int bi = suo + 1; bi < 4; bi++)
		{
			if (books[suo].year > books[bi].year
				|| books[suo].year == books[bi].year&&books[suo].price < books[bi].price)
			{
				BOOK t;
				t = books[suo], books[suo] = books[bi], books[bi] = t;
			}
		}
	 }

	for (int i = 0; i < 4; i++)
	{
		printf("%-20s %-10s %7.1f %d\n", books[i].bookName,
			books[i].writter,
			books[i].price,
			books[i].year);
	}
	/*为结构体成员赋值 用.操作符*/
	 
	return 0;
}