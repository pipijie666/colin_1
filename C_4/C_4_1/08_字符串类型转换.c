#include <stdio.h>
#include <string.h>
#include<stdlib.h>
 int main08()
{
	/*字符串与数字类型互相转换*/
	 char str[10] ;
	/*itoa*/
	 
	 printf("%d %o %x %s\n",8,8,8, itoa(8, str, 2));
	/*atoi,atof atol*/
	 int a = atoi("1889");
	 double b = atof("3.1415926");
	 long long int c = atoll("188966633233232");
	 //通用的 数字转字符串--向 字符数组“打印”

	return 0;
}

 