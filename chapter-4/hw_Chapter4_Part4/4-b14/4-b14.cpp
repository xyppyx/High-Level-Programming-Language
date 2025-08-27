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

void case_no()
{
	cout << "不是一元二次方程" << endl;
}

void case_re_2(double a, double b, double c, double delta)
{
	double x1, x2;
	x1 = (-b + sqrt(delta)) / 2 / a;
	x2 = (-b - sqrt(delta)) / 2 / a;
	if (fabs(x1) < 1e-6) {
		x1 = 0;
	}
	if (fabs(x2) < 1e-6) {
		x2 = 0;
	}
	cout << "有两个不等实根：" << endl;
	cout << "x1=" << x1 << endl;
	cout << "x2=" << x2 << endl;
	return;
}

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

void case_im(double a, double b, double c, double delta)
{
	double re, im;
	re = -b / 2 / a;
	im = sqrt(-delta) / 2 / a;

	if (fabs(re) < 1e-6) {
		re = 0;
	}

	if (im < 0) {
		im *= -1;
	}

	if (fabs(im) < 1e-6) {
		cout << "有两个虚根：" << endl;
		cout << "x1=" << re << endl;
		cout << "x2=" << re << endl;
		return;
	}
	else if (fabs(im - 1) < 1e-6) {
		if (re != 0) {
			cout << "有两个虚根：" << endl;
			cout << "x1=" << re << "+i" << endl;
			cout << "x2=" << re << "-i" << endl;
		}
		else {
			cout << "有两个虚根：" << endl;
			cout << "x1=" << "i" << endl;
			cout << "x2=" << "-i" << endl;
		}
		
		return;
	}
	

	cout << "有两个虚根：" << endl;
	if (re == 0) {
		cout << "x1="		  << im << "i" << endl;
		cout << "x2=" <<  "-" << im << "i" << endl;
	}
	else {
		cout << "x1=" << re <<  "+" << im << "i" << endl;
		cout << "x2=" << re <<  "-" << im << "i" << endl;
	}
	
	return;
}