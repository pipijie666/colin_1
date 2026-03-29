#include <stdio.h>
int main()
{
	FILE * from = fopen("d:\\°×Ãûµ¥.txt","rb");
	FILE * to = fopen("d:\\ÊÔÑé\\bmd.txt","wb");
	unsigned char buffer[1024];
	int len;
	if (from != NULL && to != NULL)
	{
		while ((len = fead(buffer, sizeof(char), 1024, from)) > 0)
		{
			fwrite(buffer, sizeof(char), len, to);
		}
	fclose(from);
	fclose(to);
	from = to = NULL;
	 }
	
	return 0;
}