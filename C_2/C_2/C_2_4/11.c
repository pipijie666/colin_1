#include <stdio.h>
int main11()
{
	/* Ñî»ÔÈý½Ç
		1
		11
		121
		1331
		14641
	*/
	int a[10][10]={{1},{1,1}};
	for (int i = 2; i < 10; i++)
	{      a[i][0] = 1;
			a[i][i] = 1;
		for (int j = 1; j < i; j++)
		{
			
			a[i][j] = a[i - 1][j] + a[i - 1][j - 1];
		}
	 }
	for (int k=0; k < 10; k++)
	{
		for (int h=0; h <=k; h++)
		{
			printf("%d\t", a[k][h]);
		}
		printf("\n");
	}
	return 0;
}