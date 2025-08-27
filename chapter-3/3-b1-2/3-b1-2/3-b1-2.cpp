/*2353583 信11 徐云鹏*/
#include<iostream>
#include<iomanip>
#include<cmath>
using namespace std;

int main()
{
	const double Pi = 3.14159;
	cout << "请输入半径和高度" << endl;
	double r = 0, h = 0;
	cin >> r >> h;
	cout << setiosflags(ios::fixed) << setprecision(2);
	cout << "圆周长     : " << 2 * Pi * r << endl;
	cout << "圆面积     : " << Pi * r * r << endl;
	cout << "圆球表面积 : " << 4 * Pi * r * r << endl;
	cout << "圆球体积   : " << 4 * Pi * r * r * r / 3 << endl;
	cout << "圆柱体积   : " << h * Pi * r * r << endl;

	return 0;
}