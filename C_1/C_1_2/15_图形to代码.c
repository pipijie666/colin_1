#include <stdio.h>
 int main15()
{
	 int digit=0;
	 int num;
	 scanf_s("%d", &num);
	 do
     {
		 num /= 10;
		 digit++;
	 } while (num != 0);
	 printf("该数是%d位数", digit);
	return 0;
} 