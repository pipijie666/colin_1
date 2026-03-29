//#include <stdio.h>
//
//extern int i ;//声明 不带赋值 可以多次声明
//extern int i;
//extern int i;
//extern int i;
//void fun();
//int main31 ()
//{
//	/*局部变量与全局变量的声明*/
//
//	/*变量的作用域与生命周期*/
//	printf("%d\n",i);
//	fun();
//	printf("%d\n",i);
//	fun();
//	return 0;
//}
//
//void fun()
//{
//	int i=10;
//	{
//		{
//          i++;
//	     printf("%d\n",i);
//		}
//	}
//	
//}