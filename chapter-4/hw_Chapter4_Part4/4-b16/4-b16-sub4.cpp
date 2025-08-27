/*信11 2353583 徐云鹏*/
#include<iostream>
#include<cmath>
using namespace std;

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
		cout << "x1=" << im << "i" << endl;
		cout << "x2=" << "-" << im << "i" << endl;
	}
	else {
		cout << "x1=" << re << "+" << im << "i" << endl;
		cout << "x2=" << re << "-" << im << "i" << endl;
	}

	return;
}