#include<graphics.h>
#include<stdlib.h>
int main02()
{

	initgraph(800, 600);
	IMAGE a;
	loadimage(&a, L".\\fox\\fox\\0-0.png");
	putimage(400, 300, &a);


	system("pause");
	return 0;
}