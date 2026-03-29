#include<stdio.h>
#include<stdlib.h>
 
int main02()
{	 
	//1 覆盖重写模式
	FILE* pf = fopen("d:\\试验\\666", "at");
	if (pf != NULL)
	{
		//向屏幕打印
		printf("北京时间%d:%d %.2f %s\n", 2, 3, 3.1415, "beijing");
		putchar('A\n');
		puts("hello world.\n");
		//向文本打印
		fprintf(pf,"北京时间%d:%d %.2f %s\n", 2, 3, 3.1415, "beijing");
		fputc('A\n', pf);
		fputs("hello world.\n",pf);
		fclose(pf);
		pf = NULL;
	}
	//2 打开追加模式


	//3 读写混合方式
	return 0;
}