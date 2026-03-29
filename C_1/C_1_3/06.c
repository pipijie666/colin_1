#include <stdio.h>
#include <stdlib.h>
#include <time.h>
/*
人机猜数游戏

由计算机“想”一个四位数，请人猜这个四位数是多少。人输入四位数字后，计算机首先判断这四位数字中有几位是猜对了，并且在对的数字中又有几位位置  也是对的，将结果显示出来，给人以提示，请人再猜，直到人猜出计算机所想的四位数是多少为止
 

*/
int main06()
{
	int num;
	
	srand((unsigned)time(NULL));//随机数初始化
	num= rand()%9000+1000;//产生随机的四位数
	int G, S, B, Q;
	G = num % 10;
	S = num / 10 % 10;
	B = num / 100 % 10;
	Q = num / 1000;
	
	
	while(1)
	{ printf("%d\n", num);
		int Snum;
		printf("请进行猜数\n");
		scanf_s("%d", &Snum);
		if (Snum == num)
		{
			printf("恭喜猜对");
			break;
		}
		int G1, S1, B1, Q1;
		G1 = Snum % 10;
		S1 = Snum / 10 % 10;
		B1 = Snum / 100 % 10;
		Q1 = Snum / 1000;
		if (G1 == S || G1 == B || G1 == Q)
		{
			printf("其余位置存在你输入的个位上的数字\n");
		}
		 if(G1 == G)
		{
			printf("个位上数字正确\n");
		}
		 if(S1== G || S1 == B || S1 == Q)
		{
			printf("其余位置存在你输入的十位上的数字\n");
		}
		 if (S1 == S)
		{
			printf("十位上数字正确\n");
		}
		 if (B1 == S || B1 == G || B1 == Q)
		{
			printf("其余位置存在你输入的百位上的数字\n");
		}
		 if (B1 == B)
		{
			printf("百位上数字正确\n");
		}
		 if (Q1 == G || Q1 == S || Q1 == B)
		{
			printf("其余位置存在你输入的千位上的数字\n");
		}
		 if (Q1 == Q)
		{
			printf("千位上数字正确\n");
		}
	}
	 return 0;
}
/*
#include<stdio.h>
#include<stdlib.h> 
#include<time.h>
int main()
{1.
	time_t t = time(NULL);
	printf("%lld\n",t);

	//设置 随机的种子数（参考数）
 	srand( t);set设置  seed 种子（用时间）
	int sjs = rand();
	printf("%d\n",sjs);
	printf("%d\n", rand());
	printf("%d\n", rand());
	printf("%d\n", rand());
	32选5
	srand((unsigned)time(NULL));
	for (int wbw = 1 ;wbw<=5 ;wbw++)
	{
		printf("%d\n", rand()%32+1);//  1~32 
	}
	
	*/
/*#include<stdio.h>
#include<stdlib.h> 
#include<time.h>
int main()
{ int num;//
	srand((unsigned)time(NULL));//
	num = rand() % 9000 + 1000;

	int q, b, s, g;
	g = num % 10;
	s = num / 10 % 10;
	b = num / 100 % 10;
	q = num / 1000;
	
	int guess=0;//
	do
	{
		printf("请输入一个四位数：");//
		scanf_s("")

	}
}
*/