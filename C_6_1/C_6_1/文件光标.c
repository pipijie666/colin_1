#include<stdio.h>
int main00()
{
	//读+ 改写  混合处理
	FILE* pf = fopen("d:\\试验\\zm.txt", "r+t");
	if (pf != NULL)
	{
		long wz = ftell(pf);
		printf("%ld\n", wz);
		fgetc(pf);
		printf("%ld\n", ftell(pf));
		fpos_t xwz = 10;
		fsetpos(pf, &xwz);
		char str[10];
		fscanf(pf, "%4s", str);
		puts(str);
		printf("%ld\n", ftell(pf));//
		fseek(pf, 0, SEEK_CUR);
		fputs('8', pf);
		fseek(pf, 1, SEEK_SET);
		fputs('666', pf);
		fclose(pf);
		pf = NULL;
	}



	return 0;
}