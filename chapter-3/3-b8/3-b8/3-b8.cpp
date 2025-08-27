/*2353583 信11 徐云鹏*/
#include<iostream>
#include<iomanip>
#include<cmath> 
using namespace std;

int main()
{

	double x;
	bool state_1 = false;
	double ans = 1;
	cout << "请输入x的值[-10 ~ +65]" << endl;
	cin >> x;
	if (x < -10 || x > 65) {
		cout << "输入非法，请重新输入" << endl;
		state_1 = true;
	}
	while (state_1) {
		cout << "请输入x的值[-10 ~ +65]" << endl;
		cin >> x;
		if (x < -10 || x > 65) {
			cout << "输入非法，请重新输入" << endl;
			state_1 = true;
		}
		else {
			state_1 = false;
		}
	}
	
	double grades = 1, i = 1, power = x;//
	while (fabs(power / grades) > 1e-6) {
		ans += power / grades + 1e-14;
		i++;
		grades *= i;
		power  *= x;
	}
	cout << "e^" << x << "=" << setprecision(10) << ans << endl;
	return 0;
}