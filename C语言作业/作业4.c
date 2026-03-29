#include<stdio.h>
int main4()
{
	double R, V, S;
	printf("请输入球体的半径：\n");
	scanf_s("%lf", &R);
	V = (R * R * R * 3.14 * 4) / 3;
	S = 4 * 3.14 * R * R;
	printf("该球的体积为：%.2lf\n该球的表面积为：%.2lf", V, S);
	return 0;
}