/*2353583 信11 徐云鹏*/
#include<iostream>
using namespace std;

int main() 
{
	long long year = 0, mon = 0, day = 0, num = 0;
	bool is_leap = false;
	cout << "请输入年，月，日"<<endl;
	cin >> year >> mon >> day;

	//判断月份正确
	if (mon > 12 || mon < 1) {
		cout << "输入错误-月份不正确" << endl;
		return 0;
	}
	//判断闰年
	if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
		is_leap = true;
	}
	//判断日月关系
	if (mon == 1 || mon == 3 || mon == 5 || mon == 7 || mon == 8 || mon == 10 || mon == 12) {
		if (day < 1 || day > 31) {
			cout<<"输入错误-日与月的关系非法" << endl;
			return 0;
		}
	}
	else if (mon == 4 || mon == 6 || mon == 9 || mon == 11 ) {
		if (day < 1 || day > 30) {
			cout << "输入错误-日与月的关系非法" << endl;
			return 0;
		}
	}
	else if (mon == 2) {
		if (is_leap) {
			if (day < 1 || day > 29) {
				cout << "输入错误-日与月的关系非法" << endl;
				return 0;
			}
		}
		else {
			if (day < 1 || day > 28) {
				cout << "输入错误-日与月的关系非法" << endl;
				return 0;
			}
		}
	}

	if (is_leap) {
		if (mon == 1) {
			num = day;
		}
		else if (mon == 2) {
			num = 31 + day;
		}
		else if (mon == 3) {
			num = 31 + 29 + day;
		}
		else if (mon == 4) {
			num = 31 + 29 + 31 + day;
		}
		else if (mon == 5) {
			num = 31 + 29 + 31 + 30 + day;
		}
		else if (mon == 6) {
			num = 31 + 29 + 31 + 30 + 31 + day;
		}
		else if (mon == 7) {
			num = 31 + 29 + 31 + 30 + 31 + 30 +day;
		}
		else if (mon == 8) {
			num = 31 + 29 + 31 + 30 + 31 + 30 + 31 + day;
		}
		else if (mon == 9) {
			num = 31 + 29 + 31 + 30 + 31 + 30 + 31 + 31 + day;
		}
		else if (mon == 10) {
			num = 31 + 29 + 31 + 30 + 31 + 30 + 31 + 31 + 30 + day;
		}
		else if (mon == 11) {
			num = 31 + 29 + 31 + 30 + 31 + 30 + 31 + 31 + 30 + 31 + day;
		}
		else if (mon == 12) {
			num = 31 + 29 + 31 + 30 + 31 + 30 + 31 + 31 + 30 + 31 + 30 + day;
		}
	}
	else {
		if (mon == 1) {
			num = day;
		}
		else if (mon == 2) {
			num = 31 + day;
		}
		else if (mon == 3) {
			num = 31 + 28 + day;
		}
		else if (mon == 4) {
			num = 31 + 28 + 31 + day;
		}
		else if (mon == 5) {
			num = 31 + 28 + 31 + 30 + day;
		}
		else if (mon == 6) {
			num = 31 + 28 + 31 + 30 + 31 + day;
		}
		else if (mon == 7) {
			num = 31 + 28 + 31 + 30 + 31 + 30 + day;
		}
		else if (mon == 8) {
			num = 31 + 28 + 31 + 30 + 31 + 30 + 31 + day;
		}
		else if (mon == 9) {
			num = 31 + 28 + 31 + 30 + 31 + 30 + 31 + 31 + day;
		}
		else if (mon == 10) {
			num = 31 + 28 + 31 + 30 + 31 + 30 + 31 + 31 + 30 + day;
		}
		else if (mon == 11) {
			num = 31 + 28 + 31 + 30 + 31 + 30 + 31 + 31 + 30 + 31 + day;
		}
		else if (mon == 12) {
			num = 31 + 28 + 31 + 30 + 31 + 30 + 31 + 31 + 30 + 31 + 30 + day;
		}
	}

	cout << year << "-" << mon << "-" << day << "是" << year << "年的第" << num << "天" << endl;
	return 0;
}