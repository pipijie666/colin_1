#include<stdio.h>
#include<graphics.h>
#include<stdlib.h>
int main01()
{
	initgraph(800, 600);
	setfillcolor(RED);
	setlinecolor(RED);
	fillcircle(400, 300,6);
	for (int i = 10; i >= 1; i--)
	{
		setlinecolor(RED);
	
	}
	system("pause");
	return 0;
}