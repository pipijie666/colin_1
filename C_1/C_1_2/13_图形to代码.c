#include <stdio.h>

 int main13()
{
	 int Level;
	 printf("请输入你的需求层次：\n");
	 scanf_s("%d",&Level);
	 switch (Level)
	 {
	 case 1:
		 printf("自我实现");
		 break;
	 case 2:
		 printf("尊重需求");
		 break;
	 case 3:
		 printf("社会需求");
		 break;
	 case 4:
		 printf("安全需求");
		 break;
	 case 5:
		 printf("生理需求");
		 break;
	 default:
		 printf("查无此项");

	 }


	return 0;
} 