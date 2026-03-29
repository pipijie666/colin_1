#include<stdio.h>

//方式1： enum 枚举名称 { 内容1,  内容2, 内容3,... };

//方式2： enum 枚举名称 { 内容1=整数,  内容2=整数, 内容3=整数, ...};

int main01()
{
	enum fang_xiang { N, S, W, E };
	 //int        age=5;
	enum fang_xiang fx = S;
	if (fx == N)
	{

 }
	switch (fx)
	{
	case N:
		break;
	case S:
		break;
	case E:
		break;
	case W:
		break;
	}
	typedef enum fang_xiang FX;
	FX fx1 = S;
	return 0;
}