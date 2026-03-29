#include<stdio.h>
int main()
{
	unsigned  color = 0xff09aa;
	char* p = (char*)&color;
	printf("Blue:%hhu %02hhx\n", *p, *p); 
		p++;
	printf("GREEN:%hhu %02hhx\n", *p, *p);
		p++;
	printf("RED:%hhu %02hhx\n", *p, *p);
		
		return 0;
}