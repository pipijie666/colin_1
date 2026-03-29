#include <stdio.h>
int main01  ()
{
	/*定义一个结构体*/
	//回忆枚举enum
	typedef enum CARD_Type {SFZ=1,GJK,JSZ} CARD_TYPE ;
	//结构体
	struct stu_info
	{
		int stuNum;
		CARD_TYPE cardType;
		char cardNum[20];
		char StuName[20];
		char sex;

	}s1,s2;
	//*创建结构体变量*/
	struct stu_info s3 = { 1,SFZ,"3.14.14","张三",'M' }, s4 = {.cardType=JSZ,.StuName="ddfdf"};
	/*创建结构体变量并赋初值*/
	struct stu_info s5;
	scanf_s("%d %d %s %s %c", &s5.stuNum
		, &s5.cardType
		, &s5.cardNum, 20
		, &s5.StuName, 20
		, &s5.sex
	);
	/*存取结构体成员值 用.操作符*/
	

	return 0;
}