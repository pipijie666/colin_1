#include<stdio.h>
int main1()
{
	int money = 368;
	printf("需要100元%d张\n",money /100);
	money %= 100;
	printf("需要50元%d张\n", money / 50);
	money %= 50;
	printf("需要20元%d张\n", money / 20);
	money %= 20;
	printf("需要10元%d张\n", money / 10);
	money %= 10;
	printf("需要5元%d张\n", money / 5);
	money %= 5;
	printf("需要1元%d张\n", money /1);
	return 0;
}