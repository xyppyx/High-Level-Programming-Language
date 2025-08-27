/*2353583 信11 徐云鹏*/
#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<math.h>

int main()
{
	int a, b, ang;
	const double Pi = 3.14159;
	printf("请输入三角形的两边及其夹角(角度)\n");
	scanf("%d %d %d", &a, &b, &ang);
	double arc = ang * Pi / 180;
	float ans = 0.5f * a * b * (float)sin(arc);
	printf("三角形的面积为 : %.3f\n",ans);

	return 0;
}


