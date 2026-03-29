#include <stdio.h>
 int main12()
{
	 double Objectleft;
	 double Objectright;
	 scanf_s("%lf %lf", &Objectleft, &Objectright);
	 if (Objectleft < Objectright)
	 {
		 printf("右边重");
	 }
	 else if (Objectleft == Objectright)
	 {
		 printf("一样重");
	 }
	 else
	 {
		 printf("左边重");
	 }

	return 0;
} 