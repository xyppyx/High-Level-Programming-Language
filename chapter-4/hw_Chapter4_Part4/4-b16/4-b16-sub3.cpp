/*信11 2353583 徐云鹏*/
#include<iostream>
#include<cmath>
using namespace std;

void case_re_1(double a, double b, double c, double delta)
{
	double x = -b / 2 / a;
	if (fabs(x) < 1e-6) {
		x = 0;
	}
	cout << "有两个相等实根：" << endl;
	cout << "x1=x2=" << x << endl;
	return;
}