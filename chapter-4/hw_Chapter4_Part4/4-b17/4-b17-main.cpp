/*信11 徐云鹏 2353583*/
#include<iostream>
#include<cmath>
using namespace std;

double a, b, c;

void case_no();

void case_re_2();

void case_re_1();

void case_im();

int main()
{
	cout << "请输入一元二次方程的三个系数a,b,c:" << endl;
	cin >> a >> b >> c;
	if (fabs(a) < 1e-6) {
		cout << 666;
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
		case_re_2();
	}
	else if (delta == 0) {
		case_re_1();
	}
	else if (delta < 0) {
		case_im();
	}
	return 0;
}
