/*信11 徐云鹏 2353583*/
#include<iostream>
#include<cmath>
using namespace std;

void case_no();

void case_re_2(double a, double b, double c, double delta);

void case_re_1(double a, double b, double c, double delta);

void case_im(double a, double b, double c, double delta);

int main()
{
	double a, b, c;
	cout << "请输入一元二次方程的三个系数a,b,c:" << endl;
	cin >> a >> b >> c;
	if (fabs(a) < 1e-6) {
		a = 0;
	}
	if (fabs(b) < 1e-6) {
		b = 0;
	}
	if (fabs(c) < 1e-6) {
		c = 0;
	}


	double delta = b * b - 4 * a * c;
	if (fabs(delta) < 1e-6) {
		delta = 0;
	}

	if (a == 0) {
		case_no();
	}
	else if (delta > 0) {
		case_re_2(a, b, c, delta);
	}
	else if (delta == 0) {
		case_re_1(a, b, c, delta);
	}
	else if (delta < 0) {
		case_im(a, b, c, delta);
	}

	return 0;
}
