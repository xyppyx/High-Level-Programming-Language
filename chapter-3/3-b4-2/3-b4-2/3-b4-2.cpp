/*2353583 信11 徐云鹏*/
#include<iostream>
#include<cmath>
#include<iomanip>
using namespace std;

int main()
{
	int a, b, ang;
	const double Pi = 3.14159;
	cout << "请输入三角形的两边及其夹角(角度)" << endl;
	cin >> a >> b >> ang;
	double arc = ang * Pi / 180;
	cout <<"三角形面积为 : " << setiosflags(ios::fixed) << setprecision(3) << float(0.5 * a * b * sin(arc))<<endl;

	return 0;
}


