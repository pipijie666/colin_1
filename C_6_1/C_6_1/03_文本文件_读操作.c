#include<stdio.h>
int main03 ()
{
	//1 读取若干个整数
	//FILE* pf = fopen("d:\\试验\\num.txt", "rt");
	//if (pf != NULL)
	//{
	//	int s = 0;
	//	while ( !feof(pf))//file end of file——是否到文件尾
	//	{
	//		fscanf(pf,"%d", &s);
	//		printf("%d\n", s);
	//	}
	//	fclose(pf);
	//	pf = NULL;
	//}
	//2 读取若干行文字
	FILE* pf = fopen("d:\\试验\\books.txt", "rt");
	if (pf != NULL)
	{
		char str[30];
		while (!feof(pf))//file end of file——是否到文件尾
		{
			fscanf(pf, "%s", str);
			puts(str);
		}
		fclose(pf);
		pf = NULL;
	}
	
	return 0;
}